using System.Text.Json;

namespace Conduite;

internal sealed class EventLog:IDisposable
{
    public static readonly JsonSerializerOptions Json=new(){PropertyNamingPolicy=JsonNamingPolicy.SnakeCaseLower};
    readonly StreamWriter writer;
    public string Folder {get;}
    public EventLog(string root)
    {
        Folder=Path.Combine(root,DateTime.Now.ToString("yyyyMMdd_HHmmss_ffffff"));Directory.CreateDirectory(Folder);
        writer=new(Path.Combine(Folder,"eventos.jsonl"),append:false,System.Text.Encoding.UTF8){AutoFlush=true};
    }
    public void Write(string type,object? details=null)=>writer.WriteLine(JsonSerializer.Serialize(new{at=DateTimeOffset.Now,type,details},Json));
    public void Dispose()=>writer.Dispose();
}
internal sealed class Runner(Func<State> snapshot,Catalog catalog,Action<State> observed,Action<string> status,Action<RunProgress>? progress=null,Action<State,int>? selected=null,IRunIO? io=null,IObjectiveSelector? objectives=null)
{
    public async Task<string> Run(State initial,int target,Dictionary<ActionKind,Calibration> calibration,WindowTarget window,CancellationToken token,
        Func<Action<string,object?>,IAutomaticClient>? automatic=null)
    {
        using var log=new EventLog(Path.Combine(AppContext.BaseDirectory,"logs"));
        Planner? planner=null;var input=io??new WindowRunIO();double started=input.Now;int totalAdvances=0,totalResets=0,totalAttempts=0;
        IAutomaticClient? client=automatic?.Invoke(log.Write);
        var selector=objectives??new HighestEligibleAttribute();
        var sequence=client==null?null:new Progression(client,catalog,log.Write,status,()=>input.Now,t=>input.Delay(100,t),selector);
        string? finalOutcome=null,finalReason=null;
        try
        {
            log.Write("start",new{initial,target,mode=sequence==null?"until_target_or_resources":"automatic_levels",input_mode="window_messages",keyboard_mode="posted_messages",window,policy=new RunPolicy(),calibrations=calibration.ToDictionary(x=>x.Key.ToString(),x=>x.Value),version=typeof(Runner).Assembly.GetName().Version?.ToString()});
            token.ThrowIfCancellationRequested();input.Validate(window);
            bool focused=input.TryFocus(window);log.Write("initial_focus",new{focused,required=false,window.Handle});
            status("Início em 3 segundos. "+(focused?"Jogo trazido ao primeiro plano. ":"Foco inicial não concedido pelo Windows. ")+"Pode usar outra janela; mantenha o jogo aberto. F9 interrompe.");
            await input.Delay(3000,token);
            input.Validate(window);
            State s=snapshot();if(!s.SameKey(initial))throw new InvalidOperationException("Estado mudou durante a contagem inicial; confira e inicie novamente.");
            if(sequence!=null&&!AutomaticLevels.Includes(s.Level))
            {
                log.Write("level_skipped",new{s.Level,reason="multiple_of_ten"});
                var eligible=await sequence.Next(s,0,token);
                if(eligible==null)
                {
                    finalOutcome="success";finalReason="Busca automática concluída: nenhum nível elegível restante; dezenas ignoradas.";
                    log.Write("stop",new{reason=finalReason,outcome=finalOutcome,state=s});status(finalReason);
                    progress?.Invoke(new(0,0,0,finalOutcome,finalReason));return log.Folder;
                }
                s=eligible;observed(s);
            }
            if(sequence!=null)target=selector.Select(catalog.TreeFor(s.ItemId,s.Level));
            started=input.Now;planner=new(catalog,s,target,new RunPolicy(),input.Now-started);
            if(sequence!=null){selected?.Invoke(s,target);log.Write("objective_selected",new{s.Level,s.TreeId,target});}
            LogTopology(s);
            while(true)
            {
                token.ThrowIfCancellationRequested();
                input.Validate(window);
                if(sequence==null)s=snapshot();
                else
                {
                    // Leituras transitórias não reiniciam o prazo da ação pendente.
                    try{s=snapshot();}
                    catch(SnapshotPendingException)
                    {
                        s=await sequence.Read(snapshot,token);
                    }
                }
                observed(s);var before=planner.Pending;
                var action=planner.Evaluate(s,input.Now-started);
                bool continueLevels=sequence!=null&&action==ActionKind.Stop&&planner.Outcome is "success" or "manual_conversion" or "branch_reached";
                if(!continueLevels)progress?.Invoke(new(totalAttempts+planner.Attempts,totalAdvances+planner.Advances,totalResets+planner.Resets,planner.Outcome,planner.Reason));
                if(before!=null&&planner.Pending==null)log.Write("state_confirmed",new{action=before.Action.ToString().ToLowerInvariant(),after=s});
                if(action==ActionKind.Stop)
                {
                    if(continueLevels)
                    {
                        s=await sequence!.Complete(s,target,token);observed(s);
                        var next=await sequence.Next(s,target,token);
                        if(next==null)
                        {
                            const string message="Busca automática concluída: todos os níveis elegíveis a partir do inicial foram finalizados; dezenas ignoradas.";
                            finalOutcome="success";finalReason=message;
                            log.Write("stop",new{reason=message,outcome="success",state=s});status(message);
                            progress?.Invoke(new(totalAttempts+planner.Attempts,totalAdvances+planner.Advances,totalResets+planner.Resets,"success",message));break;
                        }
                        totalAdvances+=planner.Advances;totalResets+=planner.Resets;totalAttempts+=planner.Attempts-1;
                        s=next;target=selector.Select(catalog.TreeFor(s.ItemId,s.Level));
                        planner=new(catalog,s,target,new(),input.Now-started);
                        observed(s);selected?.Invoke(s,target);log.Write("objective_selected",new{s.Level,s.TreeId,target});LogTopology(s);continue;
                    }
                    log.Write("stop",new{reason=planner.Reason,outcome=planner.Outcome,pending=planner.Pending,state=s});
                    finalOutcome=planner.Outcome;finalReason=planner.Reason;
                    status(planner.Reason+$" Nó atual: {s.Current}. Avanços: {planner.Advances}; resets: {planner.Resets}.");break;
                }
                status($"Nível {s.Level} · tentativa {totalAttempts+planner.Attempts} · nó {s.Current} · alvo {target} · avanços {totalAdvances+planner.Advances} · resets {totalResets+planner.Resets} · Panaceias {s.Advances} · Elixires {s.Resets}");
                if(action==ActionKind.Wait){await input.Delay(200,token);continue;}
                State latest=snapshot();if(!latest.SameKey(s))throw new InvalidOperationException("Estado mudou antes da ação; execução interrompida.");
                planner.Sent(action,s,input.Now-started);log.Write("send",new{action=action.ToString().ToLowerInvariant(),before=s});
                if(sequence!=null)await sequence.SendTree(action,s,token);
                else input.Click(window,calibration[action],token,e=>log.Write("window_message",new{action=action.ToString().ToLowerInvariant(),message=e}));
                if(sequence==null&&action==ActionKind.Reset)
                {
                    await input.Delay(800,token);
                    latest=snapshot();
                    if(!latest.SameKey(s))throw new InvalidOperationException("Estado mudou antes do Y; confirmação interrompida.");
                    input.Confirm(window,token,e=>log.Write("window_message",new{action="confirmation_y",message=e}));log.Write("confirmation_key_sent",new{key="Y",input_mode="posted_messages",delivery="queued_not_confirmed",popup_recognized=false});
                }
                await input.Delay(200,token);
            }
        }
        catch(OperationCanceledException)
        {
            finalOutcome="manual_stop";finalReason="Parada manual solicitada.";
            progress?.Invoke(new(totalAttempts+(planner?.Attempts??1),totalAdvances+(planner?.Advances??0),totalResets+(planner?.Resets??0),"manual_stop","Parada manual solicitada."));
            log.Write("manual_stop",new{pending=planner?.Pending,progression_pending=sequence?.PendingStep});status("Parada manual. Confira eventual ação ou pergunta pendente no jogo.");
        }
        catch(Exception e)
        {
            finalOutcome="error";finalReason=e.Message;
            progress?.Invoke(new(totalAttempts+(planner?.Attempts??1),totalAdvances+(planner?.Advances??0),totalResets+(planner?.Resets??0),"error",e.Message));
            log.Write("error",new{error=e.Message,pending=planner?.Pending,progression_pending=sequence?.PendingStep});status("Execução interrompida: "+e.Message);
        }
        finally{log.Write("finished",new{reason=finalReason,outcome=finalOutcome,stop_requested=token.IsCancellationRequested,pending=planner?.Pending,progression_pending=sequence?.PendingStep});}
        return log.Folder;
        void LogTopology(State current)
        {
            var tree=catalog.Trees[current.TreeId];if(tree.Errors.Length==0)return;
            var paths=TreeTopology.ReachablePaths(tree);
            log.Write("partial_topology",new{current.Level,current.TreeId,diagnostics=tree.Errors,unreachable=tree.Nodes.Where(n=>!paths.ContainsKey(n.Id)).Select(n=>n.Id).ToArray()});
        }
    }
}

internal sealed record RunProgress(int Attempts,int Advances,int Resets,string? Outcome,string Message);
