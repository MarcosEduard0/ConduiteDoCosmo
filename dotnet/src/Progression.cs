using System.Diagnostics;

namespace Conduite;

internal interface IAutomaticClient
{
    State Snapshot();
    NavigationView Navigation();
    void Click(NavigationView before,string name,CancellationToken token);
    bool Confirmation(State before,ActionKind action);
    void Confirm(CancellationToken token);
}

internal sealed class LiveAutomaticClient(Reader reader,WindowTarget window,Action<string,object?> log):IAutomaticClient
{
    public State Snapshot(){Native.ValidateWindow(window);return reader.Snapshot();}
    public NavigationView Navigation(){Native.ValidateWindow(window);return reader.Navigation();}
    public bool Confirmation(State before,ActionKind action)=>reader.Confirmation(before,action);
    public void Confirm(CancellationToken token)=>Native.PressY(window,token,e=>log("window_message",e));
    public void Click(NavigationView before,string name,CancellationToken token)
    {
        token.ThrowIfCancellationRequested();Native.ValidateWindow(window);
        if(reader.HasQuestion())throw new InvalidOperationException("Há uma pergunta aberta antes de "+name+"; confira o jogo.");
        if(before.Phase==2)
        {
            var current=reader.Snapshot();
            if(!before.Matches(current)||current.Level!=before.Level||current.Current!=before.CurrentNodes[before.Level-1]
                ||current.Active!=before.ActiveNodes[before.Level-1]||!current.Counts.SequenceEqual(before.Counts)
                ||current.Special||current.Candidate!=0||current.Animating)
                throw new InvalidOperationException("Árvore não está pronta para "+name+"; nenhuma ação enviada.");
        }
        var control=reader.Control(before,name,window);
        if(!reader.Navigation().SameKey(before))throw new SnapshotPendingException();
        token.ThrowIfCancellationRequested();log("control_send",new{name,before,control});
        Native.Click(window,control,token,e=>log("window_message",e));
    }
}

internal sealed class Progression(IAutomaticClient client,Catalog catalog,Action<string,object?> log,Action<string> status,
    Func<double>? clock=null,Func<CancellationToken,Task>? delay=null,IObjectiveSelector? objectives=null)
{
    readonly IObjectiveSelector selector=objectives??new HighestEligibleAttribute();
    readonly Func<double> now=clock??(()=>Stopwatch.GetTimestamp()/(double)Stopwatch.Frequency);
    readonly Func<CancellationToken,Task> pause=delay??(t=>Task.Delay(100,t));
    const double Timeout=15;
    async Task NavigationDelay(CancellationToken token)
    {
        log("navigation_delay",new{milliseconds=1000});
        double until=now()+1;
        while(now()<until){token.ThrowIfCancellationRequested();await pause(token);}
    }
    public string? PendingStep {get;private set;}
    public async Task<T> Read<T>(Func<T> read,CancellationToken token)
    {
        double start=now();
        while(true)
        {
            token.ThrowIfCancellationRequested();
            try{return read();}
            catch(SnapshotPendingException){if(now()-start>=Timeout)throw new InvalidOperationException("Timeout de leitura coerente; nenhum reenvio.");}
            await pause(token);
        }
    }
    public async Task Click(NavigationView before,string name,CancellationToken token)
    {
        PendingStep=name;
        double start=now();
        while(true)
        {
            token.ThrowIfCancellationRequested();
            try
            {
                if(!client.Navigation().SameKey(before))throw new InvalidOperationException("Estado mudou antes de "+name+"; execução interrompida.");
                client.Click(before,name,token);return;
            }
            catch(SnapshotPendingException)
            {
                if(now()-start>=Timeout)throw new InvalidOperationException("Controle indisponível: "+name+"; nenhum comando repetido.");
            }
            await pause(token);
        }
    }
    async Task<NavigationView> WaitView(NavigationView before,Func<NavigationView,bool> complete,string stage,CancellationToken token,int activeLevel=0,int target=0,Func<NavigationView,bool>? allowed=null)
    {
        double start=now();int matches=0;NavigationView? last=null;
        while(now()-start<Timeout)
        {
            token.ThrowIfCancellationRequested();
            try
            {
                var view=client.Navigation();GuardData(before,view,activeLevel,target);
                if(allowed!=null&&!allowed(view))throw new InvalidOperationException("Mudança inesperada durante "+stage+"; execução interrompida.");
                bool ok=complete(view);matches=ok?(last!=null&&view.SameKey(last)?matches+1:1):0;last=view;
                if(matches>=2){PendingStep=null;log("transition_confirmed",new{stage,view});return view;}
            }
            catch(SnapshotPendingException){matches=0;last=null;}
            await pause(token);
        }
        throw new InvalidOperationException("Timeout ao confirmar "+stage+"; efeito incerto, nenhum reenvio.");
    }
    internal static void GuardData(NavigationView before,NavigationView after,int activeLevel=0,int target=0)
    {
        if(!before.SameItem(after)||before.Unlocked!=after.Unlocked)throw new InvalidOperationException("Item, personagem ou níveis disponíveis mudaram durante a transição.");
        if(!before.Counts.SequenceEqual(after.Counts)||!before.CurrentNodes.SequenceEqual(after.CurrentNodes))
            throw new InvalidOperationException("Recursos ou nós mudaram fora da busca; execução interrompida.");
        for(int i=0;i<before.ActiveNodes.Length;i++)
        {
            if(i==activeLevel-1)
            {
                if(after.ActiveNodes[i]!=before.ActiveNodes[i]&&after.ActiveNodes[i]!=target)
                    throw new InvalidOperationException("Atributo inesperado durante a conversão.");
            }
            else if(before.ActiveNodes[i]!=after.ActiveNodes[i])throw new InvalidOperationException("Atributo de outro nível mudou.");
        }
    }
    NavigationView TreeView(State state)
    {
        var view=client.Navigation();
        if(!view.Matches(state)||view.Phase!=2||view.Level!=state.Level||view.CurrentNodes[state.Level-1]!=state.Current
            ||view.ActiveNodes[state.Level-1]!=state.Active||!view.Counts.SequenceEqual(state.Counts))
            throw new InvalidOperationException("Árvore mudou antes da transição.");
        return view;
    }
    public async Task SendTree(ActionKind action,State before,CancellationToken token)
    {
        var view=await Read(()=>TreeView(before),token);
        await Click(view,action==ActionKind.Advance?"Btn_Random":"Btn_Clear",token);
        if(action==ActionKind.Reset)await ConfirmQuestion(before,action,token);
        PendingStep=null; // A partir daqui o Planner reconcilia a ação da árvore.
    }
    public async Task ConfirmQuestion(State before,ActionKind action,CancellationToken token)
    {
        double start=now();
        while(now()-start<Timeout)
        {
            token.ThrowIfCancellationRequested();
            try
            {
                if(!client.Snapshot().SameKey(before))throw new InvalidOperationException("Estado mudou antes do Y; confirmação interrompida.");
                if(client.Confirmation(before,action))
                {
                    // Revalidar estado e pergunta imediatamente antes da única confirmação.
                    if(!client.Snapshot().SameKey(before)||!client.Confirmation(before,action))
                        throw new InvalidOperationException("Pergunta mudou antes do Y; nenhuma confirmação enviada.");
                    token.ThrowIfCancellationRequested();client.Confirm(token);
                    log("confirmation_key_sent",new{action=action.ToString(),popup_recognized=true,delivery="queued_not_confirmed"});return;
                }
            }
            catch(SnapshotPendingException){ /* Captura transitória não autoriza outra ação. */ }
            await pause(token);
        }
        throw new InvalidOperationException("Pergunta esperada não apareceu; nenhum Y ou reenvio.");
    }
    public async Task<State> Complete(State state,int target,CancellationToken token)
    {
        if(state.Active!=target)
        {
            if(state.Current!=target||!catalog.Trees[state.TreeId].Attributes.Contains(target))
                throw new InvalidOperationException("A árvore ainda não alcançou o atributo alvo.");
            status($"Nível {state.Level}: confirmando Conversão de Alma para o nó {target}.");
            var before=await Read(()=>TreeView(state),token);
            await Click(before,"Btn_Change",token);
            await ConfirmQuestion(state,ActionKind.Convert,token);
            await WaitView(before,v=>v.Phase==2&&v.Level==state.Level&&v.ActiveNodes[state.Level-1]==target,
                "Conversão de Alma",token,state.Level,target,v=>v.Phase==2&&v.Level==state.Level&&v.Page==before.Page);
        }
        var completed=await Read(client.Snapshot,token);
        if(!completed.SameIdentity(state)||completed.Current!=state.Current||completed.Active!=target||completed.Animating
            ||completed.Special||completed.Candidate!=0||!completed.Counts.SequenceEqual(state.Counts)||!completed.Position.SequenceEqual(state.Position))
            throw new InvalidOperationException("Conclusão da árvore não confirmada.");
        var view=await Read(()=>TreeView(completed),token);
        await WaitView(view,v=>v.Phase==2&&v.Level==state.Level&&v.ActiveNodes[state.Level-1]==target,"atributo persistido",token,
            allowed:v=>v.Phase==2&&v.Level==state.Level&&v.Page==view.Page);
        log("level_complete",new{completed,target});return completed;
    }
    public async Task<State?> Next(State completed,int target,CancellationToken token)
    {
        if(AutomaticLevels.Includes(completed.Level)&&completed.Active!=target)throw new InvalidOperationException("Não é permitido sair de uma árvore sem confirmar seu atributo alvo.");
        var before=await Read(()=>TreeView(completed),token);
        int? selected=AutomaticLevels.Next(catalog,completed.ItemId,completed.Level);
        var levels=catalog.Configs[catalog.Items[completed.ItemId].Config];
        int[] skipped=levels.Keys.Where(level=>level>completed.Level&&level<(selected??int.MaxValue)&&!AutomaticLevels.Includes(level)).Order().ToArray();
        if(skipped.Length>0)log("levels_skipped",new{levels=skipped});
        if(selected==null)return null;
        int next=selected.Value;
        if(next>before.Unlocked)throw new InvalidOperationException($"Nível {next} ainda não liberado no item; progressão encerrada.");
        // Validar seleção/topologia antes de sair da árvore atual.
        try { selector.Select(catalog.TreeFor(completed.ItemId,next)); }
        catch(InvalidOperationException e){throw new InvalidOperationException($"Nível {next}: "+e.Message,e);}
        status(AutomaticLevels.Includes(completed.Level)?$"Nível {completed.Level} concluído. Abrindo nível {next}.":$"Nível {completed.Level} ignorado. Abrindo nível {next}.");
        await Click(before,"Btn_Return",token);
        var view=await WaitView(before,v=>v.Phase==1,"retorno ao mapa",token,
            allowed:v=>v.Page==before.Page&&(v.Phase==1||v.Phase==2&&v.Level==completed.Level));
        await NavigationDelay(token);
        int page=(next-1)/10+1;
        while(view.Page!=page)
        {
            int expectedPage=view.Page+Math.Sign(page-view.Page);
            await Click(view,page>view.Page?"Btn_Up":"Btn_Down",token);
            int oldPage=view.Page;
            view=await WaitView(view,v=>v.Phase==1&&v.Page==expectedPage,"mudança de página",token,
                allowed:v=>v.Phase==1&&(v.Page==oldPage||v.Page==expectedPage));
            await NavigationDelay(token);
        }
        await Click(view,"Btn_"+next,token);
        var opened=await WaitView(view,v=>v.Phase==2&&v.Level==next,"abertura do nível "+next,token,
            allowed:v=>v.Page==page&&(v.Phase==1||v.Phase==2&&v.Level==next));
        var state=await Read(client.Snapshot,token);
        if(!opened.Matches(state)||state.Level!=next||state.TreeId!=catalog.TreeFor(state.ItemId,next).Id
            ||state.Current!=opened.CurrentNodes[next-1]||state.Active!=opened.ActiveNodes[next-1]
            ||!state.Counts.SequenceEqual(completed.Counts)||state.Special||state.Candidate!=0||state.Animating)
            throw new InvalidOperationException("Próxima árvore inconsistente; nenhuma busca iniciada.");
        return state;
    }
}
