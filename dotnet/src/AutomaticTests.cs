using System.Text;

namespace Conduite;

internal static partial class SelfTests
{
    sealed class FakeRunIO : IRunIO
    {
        public double Now {get;private set;}
        public Action? Delayed;
        public Action? ValidateAction;
        public int LegacyClicks,LegacyConfirmations;
        public int FocusRequests;
        public bool FocusGranted;
        public Task Delay(int milliseconds,CancellationToken token){token.ThrowIfCancellationRequested();Now+=milliseconds/1000.0;Delayed?.Invoke();token.ThrowIfCancellationRequested();return Task.CompletedTask;}
        public void Validate(WindowTarget window)=>ValidateAction?.Invoke();
        public bool TryFocus(WindowTarget window){FocusRequests++;return FocusGranted;}
        public void Click(WindowTarget window,Calibration point,CancellationToken token,Action<WindowInputEvent> observed){token.ThrowIfCancellationRequested();LegacyClicks++;}
        public void Confirm(WindowTarget window,CancellationToken token,Action<WindowInputEvent> observed){token.ThrowIfCancellationRequested();LegacyConfirmations++;}
    }
    sealed class FakeAutomatic(Catalog catalog,int level=99) : IAutomaticClient
    {
        public State State=S() with {Level=level,TreeId=catalog.TreeFor(64111,level).Id};
        public int Phase=2,Page=(level-1)/10+1,Unlocked=100;
        public readonly List<string> Commands=[];
        public int Confirmations,ReadsPending;
        public ActionKind? Question;
        public Action<string>? BeforeClick;
        public Action? OnConfirm;
        public bool IgnoreClicks,IgnoreConfirmation,WrongBranch;
        public Action? BeforeNavigation;
        public State Snapshot()
        {
            if(ReadsPending-->0)throw new SnapshotPendingException();
            if(Phase!=2)throw new InvalidOperationException("Not a tree.");return State;
        }
        public NavigationView Navigation()
        {
            BeforeNavigation?.Invoke();var current=Enumerable.Repeat((byte)1,100).ToArray();var active=new byte[100];
            // Os demais níveis ficam congelados neste backend simulado.
            current[State.Level-1]=(byte)State.Current;active[State.Level-1]=(byte)State.Active;
            foreach(var (index,value) in completed) { current[index]=(byte)value.Current;active[index]=(byte)value.Active; }
            return new(State.Pid,State.ItemAddress,State.ItemId,State.Slot,State.PlayerId,State.HostAddress,Unlocked,Phase,Page,Phase==2?State.Level:0,current,active,new(State.Counts));
        }
        readonly Dictionary<int,(int Current,int Active)> completed=[];
        public void Click(NavigationView before,string name,CancellationToken token)
        {
            token.ThrowIfCancellationRequested();BeforeClick?.Invoke(name);Commands.Add(name);if(IgnoreClicks)return;
            if(name=="Btn_Return"){Phase=1;return;}
            if(name=="Btn_Up"){Page++;return;}
            if(name=="Btn_Down"){Page--;return;}
            if(name=="Btn_Change"){Question=ActionKind.Convert;return;}
            if(name=="Btn_Clear"){Question=ActionKind.Reset;return;}
            if(name=="Btn_Random")
            {
                int target=new HighestEligibleAttribute().Select(catalog.TreeFor(State.ItemId,State.Level));
                int[] path=catalog.PathTo(State.TreeId,target);int at=Array.IndexOf(path,State.Current);
                int wrong=catalog.Trees[State.TreeId].Edges.FirstOrDefault(e=>e.From==State.Current&&e.To!=path[at+1]).To;
                int next=WrongBranch&&wrong!=0?wrong:path[at+1];if(next==wrong)WrongBranch=false;
                var counts=new SortedDictionary<int,int>(State.Counts);counts[62848]--;
                State=State with{Current=next,Active=State.Active==0&&catalog.Trees[State.TreeId].Attributes.Contains(next)?next:State.Active,Counts=counts};return;
            }
            int level=int.Parse(name[4..]);completed[State.Level-1]=(State.Current,State.Active);Phase=2;
            State=State with {Level=level,TreeId=catalog.TreeFor(State.ItemId,level).Id,Current=1,Active=0};
        }
        public bool Confirmation(State before,ActionKind action)=>Question==action;
        public void Confirm(CancellationToken token)
        {
            token.ThrowIfCancellationRequested();Confirmations++;OnConfirm?.Invoke();if(IgnoreConfirmation)return;
            if(Question==ActionKind.Convert)State=State with{Active=State.Current};
            else if(Question==ActionKind.Reset)
            {
                var counts=new SortedDictionary<int,int>(State.Counts);counts[62851]--;State=State with{Current=1,Counts=counts};
            }
            Question=null;
        }
    }
    static async Task RejectAsync(Func<Task> run,string name)
    {
        bool thrown=false;try{await run();}catch(InvalidOperationException){thrown=true;}Check(thrown,name);
    }
    static FakeAutomatic CompletedClient(Catalog catalog,int level)
    {
        var client=new FakeAutomatic(catalog,level);
        int target=new HighestEligibleAttribute().Select(catalog.TreeFor(client.State.ItemId,level));
        client.State=client.State with{Current=target,Active=target};return client;
    }
    static async Task AutomaticTests(Catalog c)
    {
        var selector=new HighestEligibleAttribute();var tree=c.TreeFor(64111,100);
        Check(Enumerable.Range(1,100).Where(level=>!AutomaticLevels.Includes(level)).SequenceEqual(Enumerable.Range(1,10).Select(n=>n*10)),"automatic level policy excludes exactly the tens");
        Check(AutomaticLevels.Next(c,64111,9)==11&&AutomaticLevels.Next(c,64111,19)==21&&AutomaticLevels.Next(c,64111,99)==null,"next eligible level jumps tens and ends before 100");
        Check(selector.Select(tree)==40,"auto level100 ignores exact multiples and picks 32");
        var custom=tree with{Nodes=[new(1,0,0,0),new(2,0,1,100),new(3,0,1,99),new(4,0,1,99),new(5,0,1,99.5)],Attributes=[2,3,4,5],Paths=new(){[2]=[1,2],[3]=[1,3],[4]=[1,4],[5]=[1,5]},Edges=[(1,2),(1,3),(1,4),(1,5)]};
        Check(selector.Select(custom)==5,"fractional attributes remain eligible");
        Check(selector.Select(custom with{Nodes=custom.Nodes.Select(n=>n.Id==5?n with{Value=10}:n).ToArray()})==3,"deterministic tie by ID");
        Throws(()=>selector.Select(custom with{Nodes=[new(1,0,0,0),new(2,0,1,10),new(3,0,1,100),new(4,0,1,0),new(5,0,1,double.NaN)]}),"no eligible target stops");
        Throws(()=>selector.Select(tree with{Edges=[..tree.Edges,(2,1)]}),"selector rejects a reachable cycle");
        Check(selector.Select(custom with{Edges=[(1,2),(1,4)]})==4,"unreachable target excluded even with a path from the old extractor");
        foreach(var t in c.Trees.Values.Where(t=>t.Nodes.Length>0))
        {
            int id=selector.Select(t);var chosen=t.Nodes.Single(n=>n.Id==id);
            var paths=TreeTopology.ReachablePaths(t);
            Check(t.Attributes.Contains(id)&&paths.ContainsKey(id)&&chosen.Value%10!=0&&t.Nodes.Where(n=>t.Attributes.Contains(n.Id)&&paths.ContainsKey(n.Id)&&n.Value%10!=0).All(n=>n.Value<=chosen.Value),"eligible catalog maximum "+t.Id);
        }
        foreach(var (level,isolated) in new[]{(29,3),(55,8)})
        {
            var partial=c.TreeFor(64111,level);var paths=TreeTopology.ReachablePaths(partial);
            Check(paths.Count==partial.Nodes.Length-1&&!paths.ContainsKey(isolated),"isolated point stays outside rooted topology "+level);
            Throws(()=>c.PathTo(partial.Id,isolated),"isolated path rejected "+level);
            int target=selector.Select(partial);var sample=S() with{Level=level,TreeId=partial.Id};
            var planner=new Planner(c,sample,target,new(),0);
            Check(planner.Evaluate(sample,3)==ActionKind.Advance,"partial tree executes valid route "+level);
            sample=sample with{Current=isolated};planner=new(c,sample,target,new(),0);
            Check(planner.Evaluate(sample,3)==ActionKind.Stop,"unexpected isolated current node stops "+level);
        }
        Check(TreeTopology.ReachablePaths(c.TreeFor(64111,9)).Count==23,"dangling raw sibling does not invent an edge");
        Throws(()=>TreeTopology.ReachablePaths(custom with{Nodes=custom.Nodes.Where(n=>n.Id!=1).ToArray()}),"missing root remains blocked");
        Throws(()=>TreeTopology.ReachablePaths(custom with{Edges=[(1,2),(1,3),(2,3)]}),"ambiguous rooted parents remain blocked");
        var client=new FakeAutomatic(c,100);client.State=client.State with{Current=40,Active=39};
        var io=new FakeRunIO();var seq=new Progression(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        var done=await seq.Complete(client.State,40,default);
        Check(done.Active==40&&client.Commands.SequenceEqual(new[]{"Btn_Change"})&&client.Confirmations==1,"conversion confirmed exactly once");
        Check(await seq.Next(done,40,default)==null&&client.Commands.Count==1,"last level ends without navigation or upgrade");
        await seq.Complete(done,40,default);Check(client.Confirmations==1,"already active never reconverts");
        client=new(c,90);client.State=client.State with{Current=39,Active=39};io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        var next=await seq.Next(client.State,39,default);
        Check(next?.Level==91&&client.Commands.SequenceEqual(new[]{"Btn_Return","Btn_Up","Btn_91"}),"cross-page transition uses next arrow and exact level");
        client=CompletedClient(c,98);io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        next=await seq.Next(client.State,client.State.Active,default);
        Check(next?.Level==99&&client.Commands.SequenceEqual(new[]{"Btn_Return","Btn_99"}),"same page transition ends before ten");
        client=CompletedClient(c,9);io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        next=await seq.Next(client.State,client.State.Active,default);
        Check(next?.Level==11&&client.Commands.SequenceEqual(new[]{"Btn_Return","Btn_Up","Btn_11"}),"nine goes directly to eleven without clicking ten");
        client=new(c,99);client.State=client.State with{Current=48,Active=0};io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Next(client.State,48,default),"never navigate before active target");Check(client.Commands.Count==0,"no premature return");
        client=new(c,100){IgnoreConfirmation=true};client.State=client.State with{Current=40,Active=39};io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Complete(client.State,40,default),"rejected conversion times out");
        Check(client.Commands.Count==1&&client.Confirmations==1,"conversion timeout never repeats click or Y");
        client=CompletedClient(c,98);client.IgnoreClicks=true;io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Next(client.State,client.State.Active,default),"lost navigation times out");Check(client.Commands.Count==1,"lost navigation never resent");
        client=new(c,100);client.State=client.State with{Current=40,Active=39};
        client.OnConfirm=()=>client.State=client.State with{Counts=new(){[62848]=1}};
        io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Complete(client.State,40,default),"conversion cannot hide unexpected debit");
        Check(!client.Commands.Contains("Btn_Return"),"unexpected debit blocks next level");
        client=CompletedClient(c,98);
        client.BeforeNavigation=()=>{if(client.Commands.Contains("Btn_Return"))client.State=client.State with{ItemAddress=99};};
        io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Next(client.State,client.State.Active,default),"item replaced while waiting for map");
        Check(client.Commands.SequenceEqual(new[]{"Btn_Return"}),"identity change stops subsequent navigation");
        client=new(c,100){ReadsPending=3};io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        Check((await seq.Read(client.Snapshot,default)).Level==100&&client.Commands.Count==0,"transient capture waits without action");
        client=new(c,100);client.State=client.State with{Current=40,Active=39};client.BeforeClick=name=>{if(name=="Btn_Change")throw new InvalidOperationException("Uncertain transport.");};
        io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Complete(client.State,40,default),"communication failure stops");Check(client.Confirmations==0,"no Y after failed click");
        client=CompletedClient(c,98);client.Unlocked=98;io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        await RejectAsync(async()=>await seq.Next(client.State,client.State.Active,default),"locked level detected");Check(client.Commands.Count==0,"never upgrades item");
        client=CompletedClient(c,98);io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        var original=c.TreeFor(64111,99);
        try
        {
            c.Trees[original.Id]=original with{Nodes=original.Nodes.Select(n=>n with{Value=10}).ToArray()};
            await RejectAsync(async()=>await seq.Next(client.State,client.State.Active,default),"no eligible next objective stops before navigation");
            Check(client.Commands.Count==0,"no objective never leaves completed tree");
        }
        finally{c.Trees[original.Id]=original;}
        client=CompletedClient(c,98);client.IgnoreClicks=true;io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        using(var stop=new CancellationTokenSource())
        {
            io.Delayed=()=>stop.Cancel();bool cancelled=false;
            try{await seq.Next(client.State,client.State.Active,stop.Token);}catch(OperationCanceledException){cancelled=true;}
            Check(cancelled&&client.Commands.SequenceEqual(new[]{"Btn_Return"}),"cancel during map wait never selects another level");
        }
        client=new(c,100);client.State=client.State with{Current=40,Active=39};io=new();seq=new(client,c,(_,_)=>{},_=>{},()=>io.Now,t=>io.Delay(100,t));
        using(var stop=new CancellationTokenSource())
        {
            client.BeforeClick=_=>stop.Cancel();bool cancelled=false;
            try{await seq.Complete(client.State,40,stop.Token);}catch(OperationCanceledException){cancelled=true;}
            Check(cancelled&&client.Confirmations==0,"cancellation between click and Y");
        }
        client=new(c,100);var view=client.Navigation();
        Throws(()=>Progression.GuardData(view,view with{ItemAddress=99}),"navigation identity change");
        Throws(()=>Progression.GuardData(view,view with{Counts=new(){[62848]=0}}),"navigation resource change");
        var altered=view.ActiveNodes.ToArray();altered[1]=7;
        Throws(()=>Progression.GuardData(view,view with{ActiveNodes=altered}),"other level changed");
        await RunnerAutomaticTests(c);
    }
    static async Task RunnerAutomaticTests(Catalog c)
    {
        var client=new FakeAutomatic(c,98);int initialTarget=new HighestEligibleAttribute().Select(c.TreeFor(64111,98));
        client.State=client.State with{Counts=new(){[62848]=100,[62851]=20},Active=c.TreeFor(64111,98).Attributes.First(id=>id!=initialTarget)};
        var io=new FakeRunIO();RunProgress? final=null;var targets=new List<(int,int)>();
        var window=new WindowTarget(10,1,1,1920,1080);
        var runner=new Runner(client.Snapshot,c,_=>{},_=>{},p=>final=p,(s,id)=>targets.Add((s.Level,id)),io);
        await runner.Run(client.State,initialTarget,[],window,default,_=>client);
        Check(final?.Outcome=="success"&&targets.SequenceEqual(new[]{(98,initialTarget),(99,48)}),"full runner searches two eligible levels and stops before 100");
        Check(client.Commands.Count(x=>x=="Btn_Return")==1&&client.Commands.Count(x=>x=="Btn_99")==1&&client.Confirmations==1,"full runner converts old attribute before advancing");
        Check(final!.Advances==client.Commands.Count(x=>x=="Btn_Random")&&final.Resets==0,"aggregate counters across levels");
        Check(io.LegacyClicks==0&&io.LegacyConfirmations==0,"automatic path never uses stale calibration");
        Check(io.FocusRequests==1&&final.Outcome=="success","focus is requested once and refusal does not block background execution");
        client=new(c,99){IgnoreClicks=true};io=new();final=null;
        runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);
        await runner.Run(client.State,48,[],window,default,_=>client);
        Check(final?.Outcome=="error"&&client.Commands.SequenceEqual(new[]{"Btn_Random"}),"runner lost action stops without retry");
        client=new(c,99){WrongBranch=true};client.State=client.State with{Counts=new(){[62848]=100,[62851]=20},Active=28};io=new();final=null;
        runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);
        await runner.Run(client.State,48,[],window,default,_=>client);
        Check(final?.Outcome=="success"&&final.Resets==1&&client.Commands.Count(x=>x=="Btn_Clear")==1&&client.Confirmations==2,"same planner resets wrong branch then converts its previous attribute");
        client=new(c,99);io=new();final=null;
        using(var stop=new CancellationTokenSource())
        {
            io.Delayed=()=>{if(io.Now>=4)stop.Cancel();};runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);
            await runner.Run(client.State,48,[],window,stop.Token,_=>client);
            Check(final?.Outcome=="manual_stop"&&client.Commands.Count==0,"cancel during initial stability sends nothing");
        }
        client=new(c,99);io=new();final=null;io.ValidateAction=()=>{if(io.Now>4)throw new InvalidOperationException("Disconnected.");};
        runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);await runner.Run(client.State,48,[],window,default,_=>client);
        Check(final?.Outcome=="error"&&client.Commands.Count==0,"disconnect stops before actions");
        client=new(c,100);client.State=client.State with{Current=1};io=new();final=null;
        runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);await runner.Run(client.State,1,[],window,default);
        Check(final?.Outcome=="branch_reached"&&client.Commands.Count==0&&io.LegacyClicks==0,"manual branch target remains unchanged");
        io=new(){FocusGranted=true};final=null;runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,io:io);
        await runner.Run(client.State,1,[],window,default);
        Check(io.FocusRequests==1&&final?.Outcome=="branch_reached","manual path also focuses only at start");
        client=new(c,1);client.State=client.State with{Counts=new(){[62848]=10000,[62851]=1000}};io=new();final=null;targets=[];
        runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,(s,id)=>targets.Add((s.Level,id)),io);
        await runner.Run(client.State,new HighestEligibleAttribute().Select(c.TreeFor(64111,1)),[],window,default,_=>client);
        Check(final?.Outcome=="success"&&targets.Select(t=>t.Item1).SequenceEqual(Enumerable.Range(1,100).Where(AutomaticLevels.Includes)),"automatic run visits exactly the 90 eligible levels including partial topologies");
        Check(client.Commands.Count(x=>x=="Btn_Return")==89&&client.Commands.Count(x=>x=="Btn_Up")==9,"eligible-level run confirms each return and page transition");
        Check(!client.Commands.Any(name=>name.StartsWith("Btn_")&&int.TryParse(name[4..],out int level)&&!AutomaticLevels.Includes(level)),"no excluded level button is ever clicked");
        foreach(int excluded in Enumerable.Range(1,10).Select(n=>n*10))
        {
            client=new(c,excluded);client.State=client.State with{Counts=new(){[62848]=0,[62851]=0}};io=new();final=null;targets=[];
            runner=new(client.Snapshot,c,_=>{},_=>{},p=>final=p,(s,id)=>targets.Add((s.Level,id)),io);
            await runner.Run(client.State,0,[],window,default,_=>client);
            Check(!client.Commands.Any(name=>name is "Btn_Random" or "Btn_Clear" or "Btn_Change")&&client.Confirmations==0,"excluded start never consumes resources "+excluded);
            Check(excluded==100?final?.Outcome=="success"&&client.Commands.Count==0:final?.Outcome=="resources"&&targets.Single().Item1==excluded+1,"excluded start skips to next eligible or ends at 100 "+excluded);
        }
    }
    static void AutomaticReaderTests(Catalog c)
    {
        var m=new FakeMemory();const ulong b=0x140000000,med=0x220000,item=0x230000,dialog=0x240000,config=0x250000,run=0x270000,host=0x280000,inv=0x290000,slots=0x300000;
        m.U32(b+0x1be887c,178);m.U64(b+0x1c18300+0x10,0x200000);m.U64(b+0x1c18300+0x28,389);m.U64(0x200000+178*8,0x210000);m.U32(0x210000+0x20,178);m.U64(0x210000+0x10,med);
        m.U64(med,b+0x150d648);m.U64(med+0x40,item);m.U64(med+0x30,dialog);m.U32(med+0x3c,1);m.U8(med+0x4c,2);m.U32(med+0x38,10);
        m.U64(item,b+0x157ad18);m.U32(item+0xc,64111);m.U8(item+0x158,100);m.U8(item+0x15f+100,40);m.U8(item+0x1c3+100,39);
        m.U64(dialog,b+0x1434dc0);m.U8(dialog+0x3c0,100);m.U32(dialog+0x390,1);m.U64(dialog+0x3c8,config);m.U32(config,6257);
        m.U64(b+0x1becd78,0x260000);m.U64(0x260000+0x38,run);m.U64(run+0x78,host);m.U64(host,b+0x156e440);m.U32(host+0x948,123);
        m.U64(host+0x1d68,inv);m.U32(inv+0x20,2);m.U64(inv+0x18,slots);m.U64(slots+8,item);
        m.U64(dialog+0x80,0x400000);m.Put(0x400000,Encoding.ASCII.GetBytes("Win_MedalRandom8\0"));m.U8(dialog+0xd8,1);
        const ulong control=0x410000,entry=0x420000,buckets=0x430000,name=0x440000;
        m.U64(dialog+0x288+0x10,buckets);m.U64(dialog+0x288+0x28,1);m.U64(buckets,entry);m.U64(entry+8,control);m.U64(entry+0x10,name);
        m.Put(name,Encoding.ASCII.GetBytes("Btn_Change\0"));m.U64(control+0x28,name);m.U64(control+0x18,dialog);m.U8(control+0xa8,1);
        m.U32(dialog+0xe0,10);m.U32(dialog+0xe4,20);m.U32(control+0xb4,100);m.U32(control+0xb8,200);m.U32(control+0xbc,80);m.U32(control+0xc0,60);
        const ulong ui=0x510000,uiState=0x520000,head=0x500000,node=0x500100,box=0x500200,callback=0x500300;
        m.U64(run+0x30,uiState);m.U32(uiState+0x18,1);m.U64(uiState+0x10,ui);m.U64(ui+0x1070,head);m.U64(head+8,head);
        using var reader=new Reader(10,b,c,m);var view=reader.Navigation();var state=reader.Snapshot();
        Check(view.Unlocked==100&&view.Level==100&&view.ActiveNodes[99]==39&&view.Matches(state),"automatic navigation reads real array indices and identity");
        var window=new WindowTarget(10,1,1,1920,1080);var point=reader.Control(view,"Btn_Change",window);
        Check(point.X==150&&point.Y==250,"control center from dialog plus live geometry");
        m.U8(control+0xa8,0);Throws(()=>reader.Control(view,"Btn_Change",window),"disabled control is never clicked");m.U8(control+0xa8,1);
        m.U64(control+0x18,0);Throws(()=>reader.Control(view,"Btn_Change",window),"wrong parent rejected");m.U64(control+0x18,dialog);
        m.U32(control+0xbc,5000);Throws(()=>reader.Control(view,"Btn_Change",window),"control size bounded");m.U32(control+0xbc,80);
        m.U8(dialog+0xd8,0);Throws(()=>reader.Control(view,"Btn_Change",window),"hidden dialog rejected");m.U8(dialog+0xd8,1);
        Check(!reader.HasQuestion()&&!reader.Confirmation(state,ActionKind.Convert),"no question produces no confirmation");
        m.U64(head+8,node);m.U64(node,head);m.U64(node+0x10,head);m.U64(node+0x20,box);m.U64(node+0x28,callback);
        m.U64(box,b+0x1498fd8);m.U8(box+0xd8,1);m.U64(callback,b+0x14350a8);m.U32(callback+8,1);m.U32(callback+0xc,100);m.U32(callback+0x10,40);
        Check(reader.HasQuestion()&&reader.Confirmation(state,ActionKind.Convert),"conversion callback recognized by type and slot level node");
        Throws(()=>reader.Confirmation(state,ActionKind.Reset),"different callback never confirmed");
        m.U32(callback+8,2);Throws(()=>reader.Confirmation(state,ActionKind.Convert),"wrong confirmation slot rejected");m.U32(callback+8,1);
        m.U32(callback+0xc,99);Throws(()=>reader.Confirmation(state,ActionKind.Convert),"wrong confirmation level rejected");m.U32(callback+0xc,100);
        m.U32(callback+0x10,39);Throws(()=>reader.Confirmation(state,ActionKind.Convert),"wrong conversion node rejected");m.U32(callback+0x10,40);
        m.U64(callback,b+0x14350e0);m.U32(callback+0x10,0);Check(reader.Confirmation(state,ActionKind.Reset),"reset mode zero recognized");
        m.U32(callback+0x10,1);Throws(()=>reader.Confirmation(state,ActionKind.Reset),"back mode one is not reset");
        m.U32(callback+0x10,0);m.U64(box,b+0x142e4e8);m.U64(box+0x80,0x500400);m.Put(0x500400,Encoding.ASCII.GetBytes("MsgBox_304977168\0"));
        Check(reader.Confirmation(state,ActionKind.Reset),"live CDlgBase MsgBox template recognizes exact reset callback");
        m.Put(0x500400,Encoding.ASCII.GetBytes("OtherDialog\0"));Throws(()=>reader.Confirmation(state,ActionKind.Reset),"generic CDlgBase without MsgBox name rejected");
        m.Put(0x500400,Encoding.ASCII.GetBytes("MsgBox_304977168\0"));m.U64(box,b+0x142e4f0);Throws(()=>reader.Confirmation(state,ActionKind.Reset),"unknown dialog type rejected");m.U64(box,b+0x142e4e8);
        m.U8(med+0x4c,1);Check(reader.Navigation().Level==0,"map view does not fabricate tree level");m.U8(med+0x4c,2);
        m.U32(host+0x948,0);Throws(()=>reader.Navigation(),"missing character blocks navigation");m.U32(host+0x948,123);
        m.U64(slots+8,0);Throws(()=>reader.Navigation(),"slot replacement blocks navigation");m.U64(slots+8,item);
        // Uma alteração entre as duas capturas é transitória.
        int reads=0;m.Intercept=(a,size)=>{if(a==item+0x1c4&&++reads==2)m.U8(item+0x1c3+100,38);return null;};
        Throws(()=>reader.Navigation(),"torn active array rejected");m.Intercept=null;
    }
}
