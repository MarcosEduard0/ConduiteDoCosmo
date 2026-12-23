using System.Text.Json;

namespace Conduite;

internal static partial class SelfTests
{
    static int assertions;
    static void Check(bool value,string name){assertions++;if(!value)throw new InvalidOperationException("TEST FAILED: "+name);}
    static State S(int current=1,int active=0,int a=10,int r=5)=>new(10,0x123000,64111,41,91,6387,current,active,new(){[62848]=a,[62851]=r},0,false,false,[10,20,1129,900]);
    static void Throws(Action action,string name){bool thrown=false;try{action();}catch(InvalidOperationException){thrown=true;}Check(thrown,name);}
    public static int Run()
    {
        var c=new Catalog();var policy=new RunPolicy();policy.Validate();
        Check(c.PathTo(6387,30).SequenceEqual(new[]{1,3,7,15,30}),"known level91 path");
        Check(c.TreeFor(64111,91).Id==6387,"item/config/tree");
        Check(c.TreeFor(64111,92).Nodes.Length==36,"level92 topology");
        Check(c.PathTo(6387,1).SequenceEqual(new[]{1}),"root is valid graph target");
        Throws(()=>c.PathTo(6387,999),"reject nonexistent graph target");
        Throws(()=>new RunPolicy(Settle:1).Validate(),"invalid confirmation policy");
        Check(c.TreeFor(64111,9).Id==6457,"partial topology with a valid rooted tree is usable");
        var p=new Planner(c,S(),30,policy,0);
        Check(p.Evaluate(S(),0)==ActionKind.Wait,"initial stability");
        Check(p.Evaluate(S(),3)==ActionKind.Advance,"first advance");p.Sent(ActionKind.Advance,S(),3);
        Check(p.Evaluate(S(),4)==ActionKind.Wait,"never resend pending");
        Throws(()=>p.Sent(ActionKind.Advance,S(),4),"reject duplicate send");
        Check(p.Evaluate(S(3,a:9),5)==ActionKind.Wait,"wait observed transition");
        Check(p.Evaluate(S(3,a:9),8)==ActionKind.Advance,"next child after settle");
        p=new(c,S(6),30,policy,0);Check(p.Evaluate(S(6),3)==ActionKind.Reset,"offroute reset");p.Sent(ActionKind.Reset,S(6),3);
        Check(p.Evaluate(S(1,r:4),4)==ActionKind.Wait,"reset settle");
        Check(p.Evaluate(S(1,r:4),7)==ActionKind.Advance&&p.Pending==null,"reset reconciled");
        Check(p.Resets==1&&p.Attempts==2,"attempt accounting");
        p=new(c,S(),30,policy,0);p.Sent(ActionKind.Advance,S(),3);Check(p.Evaluate(S(),19)==ActionKind.Stop&&p.Outcome=="error","timeout no retry");
        p=new(c,S(),30,policy,0);p.Sent(ActionKind.Advance,S(),3);Check(p.Evaluate(S(7,a:9),4)==ActionKind.Stop,"nonchild rejected");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S(a:9),3)==ActionKind.Stop,"external debit");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S(a:11),3)==ActionKind.Stop,"inventory increase");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S() with {Level=92},3)==ActionKind.Stop,"identity change");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S() with {Special=true},3)==ActionKind.Stop,"special item blocked");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S() with {Position=[11,20,1129,900]},3)==ActionKind.Stop,"moved dialog");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S() with {Animating=true},3)==ActionKind.Wait,"animation wait");
        p=new(c,S(1,30,a:0,r:0),30,policy,0);Check(p.Evaluate(S(1,30,a:0,r:0),3)==ActionKind.Stop&&p.Outcome=="success","success precedes resource stop");
        p=new(c,S(30,31),30,policy,0);Check(p.Evaluate(S(30,31),3)==ActionKind.Stop&&p.Outcome=="manual_conversion","manual conversion");
        p=new(c,S(a:0),30,policy,0);Check(p.Evaluate(S(a:0),3)==ActionKind.Stop&&p.Outcome=="resources","zero Panaceias");
        p=new(c,S(r:0),30,policy,0);Check(p.Evaluate(S(r:0),3)==ActionKind.Stop&&p.Outcome=="resources","zero Elixires also blocks advance");
        p=new(c,S(6,a:0),30,policy,0);Check(p.Evaluate(S(6,a:0),3)==ActionKind.Stop&&p.Outcome=="resources","zero Panaceias also blocks reset");
        p=new(c,S(),30,policy,0);Check(p.Evaluate(S(),100000)==ActionKind.Advance,"no total time deadline");
        p=new(c,S(6,31),30,policy,0);p.Sent(ActionKind.Reset,S(6,31),3);Check(p.Evaluate(S(1,30,r:4),4)==ActionKind.Stop,"active changed on reset");
        p=new(c,S(),30,policy,0);p.Sent(ActionKind.Advance,S(),3);Check(p.Evaluate(S(3,a:8),4)==ActionKind.Stop,"excess debit");
        p=new(c,S(15,31,a:1),30,policy,0);p.Sent(ActionKind.Advance,S(15,31,a:1),3);
        Check(p.Evaluate(S(30,30,a:0),4)==ActionKind.Wait,"last Panaceia waits result settle");
        Check(p.Evaluate(S(30,30,a:0),7)==ActionKind.Stop&&p.Outcome=="success","last Panaceia reaches target");
        Check(TargetSelection.Maximum(c.TreeFor(64111,91))==30,"default maximum level91");
        Check(TargetSelection.Maximum(c.TreeFor(64111,92))==21,"default maximum level92");
        foreach(var tree in c.Trees.Values.Where(t=>t.Errors.Length==0&&t.Leaves.Length>0))
        {
            int id=TargetSelection.Maximum(tree);var leaf=tree.Nodes.Single(n=>n.Id==id);
            Check(tree.Leaves.Contains(id)&&tree.Nodes.Where(n=>tree.Leaves.Contains(n.Id)).All(n=>n.Value<=leaf.Value),"default is actual maximum leaf "+tree.Id);
        }
        BranchTests(c);ReaderTests(c);CharacterNameTests(c);CalibrationTests();UpdaterTests();LongRun(c,180,200);LongRun(c,1000,120);
        AutomaticTests(c).GetAwaiter().GetResult();AutomaticReaderTests(c);
        var cases=Assets.Load("planner_parity.json").EnumerateArray().ToArray();
        foreach(var row in cases)
        {
            int node=row.GetProperty("current").GetInt32(),active=row.GetProperty("active").GetInt32();
            p=new(c,S(node,active),30,policy,0);
            string action=p.Evaluate(S(node,active),3).ToString().ToLowerInvariant();
            Check(action==row.GetProperty("action").GetString()&&p.Outcome==row.GetProperty("outcome").GetString(),"Python path parity "+node+"/"+active);
        }
        Console.WriteLine($"PASS: {assertions} checks; includes {cases.Length} Python path parity cases and long runs past 100 attempts. No real process access or game input.");return 0;
    }
    static void BranchTests(Catalog c)
    {
        State L(int current,int pan=10)=>S(current,a:pan) with{Level=40,TreeId=6471};
        Check(c.PathTo(6471,4).SequenceEqual(new[]{1,2,4}),"level40 branch path");
        Check(!c.Trees[6471].Leaves.Contains(4)&&c.Trees[6471].Leaves.Contains(40),"internal and attribute targets remain distinct");
        var p=new Planner(c,L(1),4,new(),0);
        Check(p.Evaluate(L(1),3)==ActionKind.Advance,"advance toward branch");
        p.Sent(ActionKind.Advance,L(1),3);
        Check(p.Evaluate(L(2,9),4)==ActionKind.Wait,"branch intermediate transition settle");
        Check(p.Evaluate(L(2,9),7)==ActionKind.Advance,"continue along branch path");
        p.Sent(ActionKind.Advance,L(2,9),7);
        Check(p.Evaluate(L(4,8),8)==ActionKind.Wait,"branch arrival requires settled confirmation");
        Check(p.Evaluate(L(4,8),11)==ActionKind.Stop&&p.Outcome=="branch_reached","stop at internal node without conversion");
        Check(p.Evaluate(L(4,8),20)==ActionKind.Stop&&p.Advances==2&&p.Resets==0,"no extra action after branch arrival");
        p=new(c,L(3),4,new(),0);
        Check(p.Evaluate(L(3),3)==ActionKind.Reset,"wrong branch requires reset");
        p=new(c,L(4,0),4,new(),0);
        Check(p.Evaluate(L(4,0),3)==ActionKind.Stop&&p.Outcome=="branch_reached","already at branch succeeds without resources");
        foreach(var tree in c.Trees.Values.Where(t=>t.Errors.Length==0))
            foreach(var node in tree.Nodes)
            {
                int[] path=c.PathTo(tree.Id,node.Id);
                Check(path[0]==1&&path[^1]==node.Id&&path.Zip(path.Skip(1)).All(edge=>tree.Edges.Contains(edge)),"valid path for graph node "+tree.Id+"/"+node.Id);
            }
        Throws(()=>c.PathTo(6423,8),"isolated point cannot become a branch target");
    }
    static void LongRun(Catalog c,int pan,int elixir)
    {
        var s=S(a:pan,r:elixir);var p=new Planner(c,s,30,new(),0);double time=3;
        while(true)
        {
            var action=p.Evaluate(s,time);
            if(action==ActionKind.Stop)break;
            Check(action is ActionKind.Advance or ActionKind.Reset,"long run next action");p.Sent(action,s,time);
            s=action==ActionKind.Advance?S(2,a:(int)s.Advances-1,r:(int)s.Resets):S(1,a:(int)s.Advances,r:(int)s.Resets-1);
            time+=1;Check(p.Evaluate(s,time)==ActionKind.Wait,"long run settles result");time+=3;
            // Evaluate on the next loop: no operation is dispatched in this check.
        }
        Check(p.Outcome=="resources"&&(s.Advances==0||s.Resets==0),"long run ends on resources");
        Check(p.Advances>100&&p.Attempts>100&&time>600,"no hidden time/attempt/consumption caps");
        Check(p.Advances==pan-s.Advances&&p.Resets==elixir-s.Resets,"long run exact resource accounting");
    }
    static void CalibrationTests()
    {
        var session=new CalibrationSession();int captures=0;
        Calibration Capture(State s){captures++;return new(50,60,1920,1032,s.Anchor);}
        session.Begin(S(),true);Check(session.Pending==ActionKind.Advance,"Ctrl+A starts exploration");
        var first=session.Capture(S(),Capture);Check(first.Action==ActionKind.Advance&&session.Pending==ActionKind.Reset,"first Ctrl+A advances calibration");
        var second=session.Capture(S(),Capture);Check(second.Action==ActionKind.Reset&&session.Pending==null&&captures==2,"second Ctrl+A completes");
        Throws(()=>session.Capture(S(),Capture),"extra hotkey does nothing");
        session.Begin(S(),false);Check(session.Capture(S(),Capture).Action==ActionKind.Reset&&session.Pending==null,"reset-only calibration");
        session.Begin(S(),true);Throws(()=>session.Capture(S() with{Level=92},Capture),"changed level rejects calibration");
        Check(session.Pending==ActionKind.Advance&&captures==3,"invalid capture keeps stage");
        Throws(()=>session.Capture(S() with{Position=[11,20,1129,900]},Capture),"moved dialog rejects calibration");
        Throws(()=>session.Capture(S(),_=>throw new InvalidOperationException("not focused")),"focus failure keeps stage");
        Check(session.Pending==ActionKind.Advance,"can retry after focus failure");session.Cancel();Check(session.Pending==null,"F9 cancels calibration");
        Throws(()=>session.Capture(S(),Capture),"cancelled calibration cannot capture");
    }
    sealed class FakeMemory:IRemoteMemory
    {
        readonly Dictionary<ulong,byte> bytes=[];
        public Func<ulong,int,byte[]?>? Intercept;
        public void Put(ulong a,byte[] value){for(int i=0;i<value.Length;i++)bytes[a+(ulong)i]=value[i];}
        public void U64(ulong a,ulong value)=>Put(a,BitConverter.GetBytes(value));
        public void U32(ulong a,uint value)=>Put(a,BitConverter.GetBytes(value));
        public void U8(ulong a,byte value)=>Put(a,[value]);
        public byte[] Read(ulong a,int size)=>Intercept?.Invoke(a,size)??Enumerable.Range(0,size).Select(i=>bytes.GetValueOrDefault(a+(ulong)i)).ToArray();
        public void Dispose(){}
    }
    static void CharacterNameTests(Catalog c)
    {
        byte[] Name(string text)=>System.Text.Encoding.Unicode.GetBytes(text+"\0");
        Check(CharacterNames.Decode(Name("Ação猫"))=="Ação猫","nick Unicode");
        foreach(byte[] invalid in new byte[][] { [], [0], [0,0], Name(" "), Name("A\nB"), [0,0xd8,0,0], new byte[130], Enumerable.Repeat((byte)65,128).ToArray() })
            Check(CharacterNames.Decode(invalid)==null,"invalid optional nick");
        Check(new ProcessItem(12,1,"Nome").ToString()=="Nome","display only nick");
        Check(new ProcessItem(12,1,null).ToString()=="PID 12","missing nick fallback");
        Check(new ProcessItem(12,1," ").ToString()=="PID 12","blank nick fallback");
        Check(new ProcessItem(12,1,"Igual")!=new ProcessItem(13,1,"Igual"),"duplicate nicks keep process identity");
        var m=new FakeMemory();ulong b=0x140000000,game=0x260000,run=0x270000,host=0x280000,name=0x290000;
        m.U64(b+0x1becd78,game);m.U64(game+0x38,run);m.U64(run+0x78,host);
        m.U64(host,b+0x156e440);m.U32(host+0x948,123);m.U64(host+0xd48,name);m.Put(name,Name("Ação猫"));
        using var reader=new Reader(12,b,c,m);
        Check(reader.TryReadCharacterName()=="Ação猫","nick read without conduit or party");
        m.U64(host,0);Check(reader.TryReadCharacterName()==null,"wrong host type fallback");m.U64(host,b+0x156e440);
        m.U32(host+0x948,0);Check(reader.TryReadCharacterName()==null,"missing character fallback");m.U32(host+0x948,123);
        m.Intercept=(a,size)=>a==name?[1]:null;
        Check(reader.TryReadCharacterName()==null,"partial nick read fallback");
        m.Intercept=(a,size)=>a==name?throw new System.ComponentModel.Win32Exception(5):null;
        Check(reader.TryReadCharacterName()==null,"inaccessible nick fallback");
        m.Intercept=(a,size)=>{if(a==name)m.U32(host+0x948,456);return null;};
        Check(reader.TryReadCharacterName()==null,"character changed during nick capture");m.U32(host+0x948,123);
        m.Intercept=(a,size)=>{if(a==name)m.U64(run+0x78,host+0x100);return null;};
        Check(reader.TryReadCharacterName()==null,"host changed during nick capture");m.U64(run+0x78,host);
        m.Intercept=(a,size)=>{if(a==name)m.U64(host+0xd48,name+0x100);return null;};
        Check(reader.TryReadCharacterName()==null,"name pointer changed during capture");m.U64(host+0xd48,name);m.Intercept=null;
        m.Put(name,Enumerable.Repeat((byte)65,128).ToArray());
        Check(reader.TryReadCharacterName()==null,"unterminated nick bounded to 128 bytes");
    }
    static void ReaderTests(Catalog c)
    {
        var m=new FakeMemory();ulong b=0x140000000,manager=b+0x1c18300,buckets=0x200000,entry=0x210000,med=0x220000,item=0x230000,dialog=0x240000,config=0x250000,game=0x260000,run=0x270000,host=0x280000,inv=0x290000,slots=0x300000,pan=0x310000,elixir=0x320000;
        m.U32(b+0x1be887c,178);m.U64(manager+0x10,buckets);m.U64(manager+0x28,389);m.U64(buckets+178*8,entry);m.U32(entry+0x20,178);m.U64(entry+0x10,med);
        m.U64(med,b+0x150d648);m.U64(med+0x40,item);m.U64(med+0x30,dialog);m.U32(med+0x3c,41);m.U8(med+0x4c,2);
        m.U64(item,b+0x157ad18);m.U32(item+0xc,64111);m.U8(item+0x158,100);m.U8(item+0x15f+91,7);m.U8(item+0x1c3+91,31);
        m.U64(dialog,b+0x1434dc0);m.U8(dialog+0x3c0,91);m.U32(dialog+0x390,41);m.U64(dialog+0x3c8,config);m.U32(config,6387);
        m.U64(b+0x1becd78,game);m.U64(game+0x38,run);m.U64(run+0x78,host);m.U64(host+0x1d68,inv);m.U32(inv+0x20,128);m.U64(inv+0x18,slots);
        m.U64(slots+41*8,item);m.U64(slots,pan);m.U64(slots+8,elixir);m.U32(pan+0xc,62848);m.U32(pan+0x14,10);m.U32(elixir+0xc,62851);m.U32(elixir+0x14,5);
        using var reader=new Reader(10,b,c,m);var s=reader.Snapshot();
        Check(s.Current==7&&s.Active==31&&s.Advances==10&&s.Resets==5,"resolved simulated state/inventory");
        m.U64(dialog+0x3a0,0x330000);m.U64(0x330000+0x148,1);Check(reader.Snapshot().Special,"inserted special item");
        m.U64(item,0);Throws(()=>reader.Snapshot(),"wrong item vtable blocked");
        m.U64(item,b+0x157ad18);m.U32(config,1);Throws(()=>reader.Snapshot(),"wrong config blocked");
        m.U32(config,6387);m.U64(slots+41*8,0);Throws(()=>reader.Snapshot(),"wrong slot blocked");
    }
}
