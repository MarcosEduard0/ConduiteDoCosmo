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
            if(args.Length==2&&args[0]=="--input-test")return BackgroundInputTests.Run(args[1]);
            if(args.Contains("--diagnose"))
            {
                var catalog=new Catalog();
                int pid=args.Length>1?int.Parse(args[1]):FindPid();using var reader=new Reader(pid,catalog);
                Console.WriteLine(JsonSerializer.Serialize(new{module=reader.ModulePath,image_base=$"0x{reader.Base:X}",state=reader.Snapshot()},new JsonSerializerOptions(EventLog.Json){WriteIndented=true}));return 0;
            }
            ApplicationConfiguration.Initialize();using var form=new MainForm();Exception? smokeError=null;
            if(args.Length>1&&args[0]=="--ui-state-test")form.Shown+=(_,_)=>
            {
                try{form.UnavailableStateTest(args[1]);}catch(Exception e){smokeError=e;}finally{form.Close();}
            };
            if(args.Length>1&&args[0]=="--smoke")form.Shown+=async (_,_)=>
            {
                await Task.Delay(1200);
                try{form.Smoke(args[1]);}catch(Exception e){smokeError=e;}finally{form.Close();}
            };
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
