using System.Diagnostics;
using System.Text.Json;

namespace Conduite;

internal static class Program
{
    [STAThread]
    static int Main(string[] args)
    {
        try
        {
            if(args.Contains("--self-test"))return SelfTests.Run();
            if(args.Length==3&&args[0]=="--confirm-open-reset-once")return OpenResetTest.Run(int.Parse(args[1]),args[2]).GetAwaiter().GetResult();
            if(args.Length==2&&args[0]=="--input-test")return BackgroundInputTests.Run(args[1]);
            if(args.Length>=1&&args[0]=="--diagnose-automation")
            {
                var catalog=new Catalog();using var reader=new Reader(args.Length>1?int.Parse(args[1]):FindPid(),catalog);
                var result=new Dictionary<string,object?>{{"read_only",true},{"no_game_input",true},{"module",reader.ModulePath}};
                try { result["questions"]=reader.InspectQuestions(); }
                catch(Exception e){result["questions_read_error"]=e.Message;}
                try { result["question_present"]=reader.HasQuestion(); }
                catch(Exception e){result["question_read_error"]=e.Message;}
                try
                {
                    var view=reader.Navigation();result["view"]=view;
                    if(view.Phase==2){result["state"]=reader.Snapshot();result["automatic_target"]=new HighestEligibleAttribute().Select(catalog.TreeFor(view.ItemId,view.Level));}
                    var window=Native.BindWindow(reader.Pid);var controls=new Dictionary<string,object>();
                    foreach(string name in view.Phase==2?new[]{"Btn_Random","Btn_Clear","Btn_Change","Btn_Return"}:new[]{"Btn_Up","Btn_Down","Btn_"+Math.Min(view.Unlocked,view.Page*10)})
                    {
                        try { controls[name]=reader.Control(view,name,window); }
                        catch(Exception e){controls[name]=new{unavailable=e.Message,diagnostic=e.ToString()};}
                    }
                    result["controls"]=controls;
                }
                catch(Exception e){result["view_read_error"]=e.Message;}
                Console.WriteLine(JsonSerializer.Serialize(result,new JsonSerializerOptions(EventLog.Json){WriteIndented=true}));return 0;
            }
            if(args.Contains("--diagnose"))
            {
                var catalog=new Catalog();
                int pid=args.Length>1?int.Parse(args[1]):FindPid();using var reader=new Reader(pid,catalog);
                Console.WriteLine(JsonSerializer.Serialize(new{module=reader.ModulePath,image_base=$"0x{reader.Base:X}",state=reader.Snapshot()},new JsonSerializerOptions(EventLog.Json){WriteIndented=true}));return 0;
            }
            ApplicationConfiguration.Initialize();using var form=new MainForm();Exception? smokeError=null;
            if(args.Length>1&&args[0]=="--ui-state-test")
            {
                form.CheckUpdatesOnStartup=false;
                form.Shown+=(_,_)=>
                {
                    try{form.UnavailableStateTest(args[1]);}catch(Exception e){smokeError=e;}finally{form.Close();}
                };
            }
            if(args.Length>1&&args[0]=="--smoke")
            {
                form.CheckUpdatesOnStartup=false;
                form.Shown+=async (_,_)=>
                {
                    await Task.Delay(1200);
                    try{form.Smoke(args[1]);}catch(Exception e){smokeError=e;}finally{form.Close();}
                };
            }
            Application.Run(form);if(smokeError!=null)throw smokeError;return 0;
        }
        catch(Exception e)
        {
            Console.Error.WriteLine(e.ToString());
            if(args.Length==0)MessageBox.Show(e.Message,"Conduíte do Cosmo",MessageBoxButtons.OK,MessageBoxIcon.Error);
            return 1;
        }
    }
    static int FindPid()
    {
        foreach(var p in Process.GetProcesses())using(p)if(p.ProcessName.Contains("elementclient",StringComparison.OrdinalIgnoreCase))return p.Id;
        throw new InvalidOperationException("Processo do jogo não localizado.");
    }
}
