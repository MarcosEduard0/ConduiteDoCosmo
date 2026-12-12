using System.Diagnostics;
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
internal sealed class Runner(Reader reader,Catalog catalog,Action<State> observed,Action<string> status,Action<RunProgress>? progress=null)
{
    public async Task<string> Run(State initial,int target,Dictionary<ActionKind,Calibration> calibration,CancellationToken token)
    {
        using var log=new EventLog(Path.Combine(AppContext.BaseDirectory,"logs"));
        Planner? planner=null;var clock=Stopwatch.StartNew();
        try
        {
            log.Write("start",new{initial,target,mode="until_target_or_resources",policy=new RunPolicy(),calibrations=calibration.ToDictionary(x=>x.Key.ToString(),x=>x.Value),version=typeof(Runner).Assembly.GetName().Version?.ToString()});
            status("Início em 3 segundos. Foque o jogo. F9 interrompe.");
            await Task.Delay(3000,token);
            if(!Native.Foreground(initial.Pid))throw new InvalidOperationException("O jogo não está em foco.");
            State s=reader.Snapshot();if(!s.SameKey(initial))throw new InvalidOperationException("Estado mudou durante a contagem inicial; confira e inicie novamente.");
            clock.Restart();planner=new(catalog,s,target,new RunPolicy(),clock.Elapsed.TotalSeconds);
            while(true)
            {
                token.ThrowIfCancellationRequested();
                if(!Native.Foreground(initial.Pid))throw new InvalidOperationException("Jogo perdeu o foco; execução interrompida.");
                s=reader.Snapshot();observed(s);var before=planner.Pending;
                var action=planner.Evaluate(s,clock.Elapsed.TotalSeconds);
                progress?.Invoke(new(planner.Attempts,planner.Advances,planner.Resets,planner.Outcome,planner.Reason));
                if(before!=null&&planner.Pending==null)log.Write("state_confirmed",new{action=before.Action.ToString().ToLowerInvariant(),after=s});
                if(action==ActionKind.Stop)
                {
                    log.Write("stop",new{reason=planner.Reason,outcome=planner.Outcome,pending=planner.Pending,state=s});
                    status(planner.Reason+$" Nó atual: {s.Current}. Avanços: {planner.Advances}; resets: {planner.Resets}.");break;
                }
                status($"Tentativa {planner.Attempts} · nó {s.Current} · alvo {target} · avanços {planner.Advances} · resets {planner.Resets} · Panaceias {s.Advances} · Elixires {s.Resets}");
                if(action==ActionKind.Wait){await Task.Delay(200,token);continue;}
                State latest=reader.Snapshot();if(!latest.SameKey(s))throw new InvalidOperationException("Estado mudou antes da ação; execução interrompida.");
                planner.Sent(action,s,clock.Elapsed.TotalSeconds);log.Write("send",new{action=action.ToString().ToLowerInvariant(),before=s});
                Native.Click(initial.Pid,calibration[action],token);
                if(action==ActionKind.Reset)
                {
                    await Task.Delay(800,token);
                    latest=reader.Snapshot();
                    if(!latest.SameKey(s))throw new InvalidOperationException("Estado mudou antes do Y; confirmação interrompida.");
                    Native.PressY(initial.Pid,token);log.Write("confirmation_key_sent",new{key="Y",popup_recognized=false});
                }
                await Task.Delay(200,token);
            }
        }
        catch(OperationCanceledException)
        {
            progress?.Invoke(new(planner?.Attempts??1,planner?.Advances??0,planner?.Resets??0,"manual_stop","Parada manual solicitada."));
            log.Write("manual_stop",new{pending=planner?.Pending});status("Parada manual. Confira eventual ação ou pergunta pendente no jogo.");
        }
        catch(Exception e)
        {
            progress?.Invoke(new(planner?.Attempts??1,planner?.Advances??0,planner?.Resets??0,"error",e.Message));
            log.Write("error",new{error=e.Message,pending=planner?.Pending});status("Execução interrompida: "+e.Message);
        }
        finally{log.Write("finished",new{reason=planner?.Reason,outcome=planner?.Outcome,stop_requested=token.IsCancellationRequested,pending=planner?.Pending});}
        return log.Folder;
    }
}

internal sealed record RunProgress(int Attempts,int Advances,int Resets,string? Outcome,string Message);
