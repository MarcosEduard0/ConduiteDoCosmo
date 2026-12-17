using System.Diagnostics;

namespace Conduite;

// Ensaio operacional explicito: somente a pergunta ja aberta, sem clique,
// sem foco e sem iniciar Runner/busca. Nunca chamar como check de rotina.
internal static class OpenResetTest
{
    public static async Task<int> Run(int pid,string output)
    {
        output=Path.GetFullPath(output);
        if(Directory.Exists(output))throw new InvalidOperationException("Saída já existe; teste não repetido.");
        Directory.CreateDirectory(output);
        using var attempt=new FileStream(Path.Combine(output,"single-attempt.lock"),FileMode.CreateNew,FileAccess.Write,FileShare.None);
        using var log=new EventLog(output);var clock=Stopwatch.StartNew();
        State? before=null;bool returned=false;
        try
        {
            var catalog=new Catalog();using var reader=new Reader(pid,catalog);
            before=reader.Snapshot();var window=Native.BindWindow(pid);
            if(before.Current==1||before.Resets<1||before.Animating||before.Special||before.Candidate!=0)
                throw new InvalidOperationException("Estado inadequado para o teste de uma confirmação de reset.");
            if(!reader.Confirmation(before,ActionKind.Reset))throw new InvalidOperationException("Pergunta de Separar Almas não localizada.");
            long foreground=(long)Native.GetForegroundWindow();
            log.Write("before",new{reader.ModulePath,reader.Base,before,window,foreground,questions=reader.InspectQuestions(),max_y=1,max_elixir=1,no_click=true,no_focus=true});
            using var stop=new CancellationTokenSource(TimeSpan.FromSeconds(15));
            var client=new LiveAutomaticClient(reader,window,log.Write);
            var sequence=new Progression(client,catalog,log.Write,_=>{});
            var planner=new Planner(catalog,before,new HighestEligibleAttribute().Select(catalog.TreeFor(before.ItemId,before.Level)),new(),0);
            clock.Restart();planner.Sent(ActionKind.Reset,before,0);
            // O mesmo reconhecimento e Native.PressY usados no modo automático.
            await sequence.ConfirmQuestion(before,ActionKind.Reset,stop.Token);returned=true;
            while(clock.Elapsed.TotalSeconds<15)
            {
                stop.Token.ThrowIfCancellationRequested();
                try
                {
                    var after=client.Snapshot();var action=planner.Evaluate(after,clock.Elapsed.TotalSeconds);
                    if(action==ActionKind.Stop&&planner.Pending!=null)throw new InvalidOperationException(planner.Reason);
                    if(planner.Pending==null)
                    {
                        if(after.Current!=1||after.Active!=before.Active||before.Resets-after.Resets!=1||before.Advances!=after.Advances||reader.HasQuestion())
                            throw new InvalidOperationException("Resultado do único Y não corresponde ao reset esperado.");
                        log.Write("confirmed",new{before,after,foreground_before=foreground,foreground_after=(long)Native.GetForegroundWindow(),one_y=true,no_click=true});
                        Console.WriteLine($"PASS: um Y, nó {before.Current} → 1, Elixires {before.Resets} → {after.Resets}, Panaceias {before.Advances} → {after.Advances}, atributo {after.Active} preservado.");
                        return 0;
                    }
                }
                catch(SnapshotPendingException){ /* Sem reenvio. */ }
                await Task.Delay(100,stop.Token);
            }
            throw new InvalidOperationException("Timeout do único Y; nenhum reenvio.");
        }
        catch(Exception e){log.Write("error",new{error=e.ToString(),before,confirmation_returned=returned,no_retry=true});throw;}
    }
}
