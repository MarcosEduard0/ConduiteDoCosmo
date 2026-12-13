using System.Collections;
using System.Diagnostics;
using System.Drawing.Imaging;
using System.Reflection;
using System.Runtime.InteropServices;
using System.Text.Json;

internal static class Program
{
    static readonly JsonSerializerOptions Json = new() { WriteIndented = true, PropertyNamingPolicy = JsonNamingPolicy.SnakeCaseLower };
    [DllImport("user32.dll")] static extern nint GetForegroundWindow();
    [DllImport("user32.dll")] static extern uint GetWindowThreadProcessId(nint window, out uint pid);
    [DllImport("user32.dll")] static extern bool GetClientRect(nint window, out Rect rect);
    [DllImport("user32.dll")] static extern bool ClientToScreen(nint window, ref Pt point);
    [DllImport("user32.dll")] static extern bool IsWindow(nint window);
    [DllImport("user32.dll")] static extern bool IsWindowVisible(nint window);
    [DllImport("user32.dll")] static extern bool IsIconic(nint window);
    [DllImport("user32.dll")] static extern bool GetCursorPos(out Pt point);
    [DllImport("user32.dll")] static extern short GetAsyncKeyState(int key);
    [DllImport("user32.dll", EntryPoint="SendMessageTimeoutW", SetLastError=true)] static extern nint SendMessageTimeout(nint window, uint message, nuint wParam, nint lParam, uint flags, uint timeout, out nuint result);
    [StructLayout(LayoutKind.Sequential)] struct Pt { public int X, Y; }
    [StructLayout(LayoutKind.Sequential)] struct Rect { public int Left, Top, Right, Bottom; }
    sealed record WindowInfo(long Handle, int Pid, int X, int Y, int Width, int Height, bool Visible, bool Minimized);
    static int Pid(nint window) { GetWindowThreadProcessId(window, out uint pid); return (int)pid; }
    static int Value(object state, string key) => (int)state.GetType().GetProperty(key)!.GetValue(state)!;
    static long Count(object state, string key) => (long)state.GetType().GetProperty(key)!.GetValue(state)!;
    static bool Flag(object state, string key) => (bool)state.GetType().GetProperty(key)!.GetValue(state)!;
    static bool Same(object a, object b) => (bool)a.GetType().GetMethod("SameKey")!.Invoke(a, [b])!;
    static Action<T> InputObserver<T>(Action<object> observer)=>value=>observer(value!);
    static WindowInfo Window(int pid)
    {
        using var p=Process.GetProcessById(pid); p.Refresh(); nint w=p.MainWindowHandle;
        var origin=new Pt();
        if(w==0 || !IsWindow(w) || Pid(w)!=pid || !GetClientRect(w,out var rect) || !ClientToScreen(w,ref origin)) throw new Exception("Janela inválida.");
        return new((long)w,pid,origin.X,origin.Y,rect.Right,rect.Bottom,IsWindowVisible(w),IsIconic(w));
    }
    static void Save(string path, object value) => File.WriteAllText(path,JsonSerializer.Serialize(value,Json));
    static void Screenshot(WindowInfo window,string path)
    {
        if(window.Minimized) return;
        using var bitmap=new Bitmap(window.Width,window.Height);
        using(var g=Graphics.FromImage(bitmap)) g.CopyFromScreen(window.X,window.Y,0,0,bitmap.Size);
        bitmap.Save(path,ImageFormat.Png);
    }
    static void StopCheck()
    {
        if((GetAsyncKeyState(0x78)&0x8000)!=0) throw new OperationCanceledException("F9 pressionado.");
    }
    sealed class InputWindow : Form
    {
        public List<object> Messages {get;}=[];
        protected override bool ShowWithoutActivation=>true;
        protected override void WndProc(ref Message message)
        {
            if(message.Msg is 0x201 or 0x202)
            {
                Messages.Add(new {message=message.Msg,wp=(long)message.WParam,x=(short)((long)message.LParam&0xffff),y=(short)(((long)message.LParam>>16)&0xffff)});
                message.Result=0; return;
            }
            if(message.Msg==0x802c) { Thread.Sleep(150); message.Result=0; return; }
            base.WndProc(ref message);
        }
    }
    static int SelfTest(string folder)
    {
        if(Directory.Exists(folder)) throw new Exception("Saída já existe.");
        Directory.CreateDirectory(folder);
        Application.SetHighDpiMode(HighDpiMode.PerMonitorV2);
        using var form=new InputWindow{ShowInTaskbar=false,StartPosition=FormStartPosition.Manual,Location=new(-20000,-20000),Size=new(200,100)};
        nint foreground=GetForegroundWindow();
        Exception? failure=null;
        form.Shown+=async (_,_)=>
        {
            try
            {
                nint handle=form.Handle;
                var result=await Task.Run(()=>
                {
                    var down=SendMessageTimeout(handle,0x201,1,(45<<16)|123,0x23,1000,out nuint downResult);
                    Thread.Sleep(5);
                    var up=SendMessageTimeout(handle,0x202,0,(45<<16)|123,0x23,1000,out nuint upResult);
                    var timeout=SendMessageTimeout(handle,0x802c,0,0,0x23,25,out _);
                    return new {down_ok=down!=0,down_result=(ulong)downResult,up_ok=up!=0,up_result=(ulong)upResult,timeout_detected=timeout==0};
                });
                var received=JsonSerializer.Serialize(form.Messages);
                if(!result.down_ok||!result.up_ok||result.down_result!=0||result.up_result!=0||!result.timeout_detected||form.Messages.Count!=2||!received.Contains("\"x\":123,\"y\":45")) throw new Exception("Falha no teste de transporte.");
                if(GetForegroundWindow()!=foreground) throw new Exception("Teste alterou o foreground.");
                Save(Path.Combine(folder,"resultado.json"),new {outcome="passed",result,received=form.Messages,foreground_unchanged=true,game_commands=0});
                Console.WriteLine("PASS: DOWN/UP direcionados, coordenadas e LRESULT zero, timeout e foco preservado; zero comandos ao jogo.");
            }
            catch(Exception error) { failure=error; }
            finally { form.Close(); }
        };
        Application.Run(form);
        if(failure!=null) {File.WriteAllText(Path.Combine(folder,"error.txt"),failure.ToString());Console.Error.WriteLine(failure);return 1;}
        return 0;
    }
    [STAThread] static int Main(string[] args)
    {
        if(args.Length==2 && args[0]=="--self-test") return SelfTest(args[1]);
        if(args.Length<4) { Console.Error.WriteLine("inspect|click <application.dll> <pid> <new-output-dir> [x y baseline.json]"); return 2; }
        string mode=args[0], folder=Path.GetFullPath(args[3]);
        if(mode!="inspect" && mode!="click" && mode!="confirm") return 2;
        if(Directory.Exists(folder)) throw new Exception("Saída já existe.");
        Directory.CreateDirectory(folder);
        using var events=new StreamWriter(Path.Combine(folder,"eventos.jsonl")){AutoFlush=true};
        void Log(string kind,object data) => events.WriteLine(JsonSerializer.Serialize(new {at=DateTimeOffset.Now,type=kind,details=data}));
        object? reader=null;
        try
        {
            Application.SetHighDpiMode(HighDpiMode.PerMonitorV2);
            var assembly=Assembly.LoadFrom(Path.GetFullPath(args[1]));
            var catalog=Activator.CreateInstance(assembly.GetType("Conduite.Catalog")!)!;
            int pid=int.Parse(args[2]);
            var readerType=assembly.GetType("Conduite.Reader")!;
            reader=Activator.CreateInstance(readerType,[pid,catalog])!;
            object Snapshot()=>readerType.GetMethod("Snapshot")!.Invoke(reader,null)!;
            object before=Snapshot(); var window=Window(pid);
            GetCursorPos(out var cursor); nint foreground=GetForegroundWindow();
            var baseline=new {window,state=before,foreground=(long)foreground,foreground_pid=Pid(foreground),cursor=new {cursor.X,cursor.Y},assembly_sha256=Convert.ToHexStringLower(System.Security.Cryptography.SHA256.HashData(File.ReadAllBytes(args[1])))};
            Save(Path.Combine(folder,"before.json"),baseline); Log("before",baseline);
            Screenshot(window,Path.Combine(folder,"before.png"));
            if(mode=="inspect") { Console.WriteLine(JsonSerializer.Serialize(baseline,Json)); return 0; }
            if(mode=="confirm")
            {
                if(args.Length!=5)throw new Exception("Confirmação exige baseline da inspeção e autorização de até um Elixir.");
                using var previous=JsonDocument.Parse(File.ReadAllText(args[4]));
                if(!JsonElement.DeepEquals(previous.RootElement.GetProperty("state"),JsonSerializer.SerializeToElement(before,Json)))throw new Exception("Estado mudou desde a inspeção; nenhuma confirmação.");
                var expectedConfirmationWindow=JsonSerializer.Deserialize<WindowInfo>(previous.RootElement.GetProperty("window").GetRawText(),Json)!;
                if(window!=expectedConfirmationWindow || window.Minimized || !window.Visible || Pid(foreground)==pid)throw new Exception("Janela mudou ou jogo está em foreground; nenhuma confirmação.");
                if(Flag(before,"Animating")||Flag(before,"Special")||Value(before,"Candidate")!=0||Count(before,"Resets")<1||Value(before,"Current")==1)throw new Exception("Estado não apto à confirmação isolada.");
                StopCheck();
                if(!Same(before,Snapshot())||Window(pid)!=window||GetForegroundWindow()!=foreground)throw new Exception("Condições mudaram antes do Y.");
                var native=assembly.GetType("Conduite.Native")!;
                object target=native.GetMethod("BindWindow",BindingFlags.Public|BindingFlags.Static)!.Invoke(null,[pid])!;
                var eventType=assembly.GetType("Conduite.WindowInputEvent")!;
                var listener=typeof(Program).GetMethod("InputObserver",BindingFlags.NonPublic|BindingFlags.Static)!.MakeGenericMethod(eventType).Invoke(null,[new Action<object>(e=>Log("window_message",e))]);
                Log("single_confirmation_requested",new {max_elixirs=1,max_advances=0,reset_click_sent=false,foreground=(long)foreground});
                var watch=Stopwatch.StartNew();
                native.GetMethod("PressY",BindingFlags.Public|BindingFlags.Static)!.Invoke(null,[target,CancellationToken.None,listener]);
                object lastConfirmation=before;long confirmationChanged=watch.ElapsedMilliseconds;string confirmationOutcome="timeout_no_retry";
                while(watch.ElapsedMilliseconds<15000)
                {
                    StopCheck();
                    if(Window(pid)!=window||GetForegroundWindow()!=foreground)throw new Exception("Janela ou foreground mudou após Y.");
                    object state=Snapshot();
                    if(!Same(lastConfirmation,state)){lastConfirmation=state;confirmationChanged=watch.ElapsedMilliseconds;Log("state",state);}
                    if(!(bool)state.GetType().GetMethod("SameIdentity")!.Invoke(state,[before])!)throw new Exception("Identidade mudou após Y.");
                    long spent=Count(before,"Resets")-Count(state,"Resets");
                    if(spent<0||spent>1||Count(state,"Advances")!=Count(before,"Advances")||Value(state,"Active")!=Value(before,"Active"))throw new Exception("Consumo/atributo divergente após Y; nenhum reenvio.");
                    if(Value(state,"Current")==1&&spent==1&&!Flag(state,"Animating")&&watch.ElapsedMilliseconds-confirmationChanged>=2500){confirmationOutcome="confirmed_background_y_reset";break;}
                    Thread.Sleep(100);
                }
                GetCursorPos(out var endCursor);
                var result=new {outcome=confirmationOutcome,state=lastConfirmation,window=Window(pid),foreground=(long)GetForegroundWindow(),foreground_pid=Pid(GetForegroundWindow()),cursor=new {endCursor.X,endCursor.Y},elapsed_ms=watch.ElapsedMilliseconds};
                Save(Path.Combine(folder,"after.json"),result);Screenshot(window,Path.Combine(folder,"after.png"));Log("finished",result);
                Console.WriteLine(JsonSerializer.Serialize(result,Json));return confirmationOutcome=="confirmed_background_y_reset"?0:3;
            }
            if(args.Length!=7) throw new Exception("Clique exige X, Y e baseline da inspeção.");
            int x=int.Parse(args[4]),y=int.Parse(args[5]);
            using var original=JsonDocument.Parse(File.ReadAllText(args[6]));
            var expected=original.RootElement;
            if(!JsonElement.DeepEquals(expected.GetProperty("state"),JsonSerializer.SerializeToElement(before,Json))) throw new Exception("Estado mudou desde a inspeção.");
            var expectedWindow=JsonSerializer.Deserialize<WindowInfo>(expected.GetProperty("window").GetRawText(),Json)!;
            if(window!=expectedWindow || window.Minimized || !window.Visible || window.Width<400 || window.Height<300) throw new Exception("Janela mudou ou não está disponível.");
            if(x<0 || y<0 || x>=window.Width || y>=window.Height || x>32767 || y>32767) throw new Exception("Coordenada inválida.");
            if(Pid(foreground)==pid) throw new Exception("O jogo está em primeiro plano; teste recusado.");
            if(Flag(before,"Animating") || Flag(before,"Special") || Value(before,"Candidate")!=0 || Count(before,"Advances")<1) throw new Exception("Estado não está apto ao avanço único.");
            var trees=(IDictionary)catalog.GetType().GetProperty("Trees")!.GetValue(catalog)!;
            var tree=trees[Value(before,"TreeId")]!;
            var edges=((int From,int To)[])tree.GetType().GetProperty("Edges")!.GetValue(tree)!;
            if(!edges.Any(e=>e.From==Value(before,"Current"))) throw new Exception("Nó atual não tem filhos; nenhum clique.");
            StopCheck(); Thread.Sleep(1000); StopCheck();
            if(Window(pid)!=window || !Same(before,Snapshot()) || GetForegroundWindow()!=foreground) throw new Exception("Condições mudaram antes do clique.");
            nint lp=(nint)((y<<16)|(x&0xffff));
            var stopwatch=Stopwatch.StartNew();
            // Only a single DOWN/UP pair. No cursor movement, focus calls, Y or business retry.
            void Send(uint message,nuint wp)
            {
                Marshal.SetLastPInvokeError(0);
                nint ok=SendMessageTimeout((nint)window.Handle,message,wp,lp,0x23,1000,out nuint result);
                int error=Marshal.GetLastPInvokeError();
                Log("message",new {message=$"0x{message:X}",wp=(ulong)wp,lparam=(long)lp,transport_ok=ok!=0,result=(ulong)result,error,elapsed_ms=stopwatch.ElapsedMilliseconds});
                if(ok==0) throw new Exception("Envio falhou ou expirou: efeito incerto, sem reenvio.");
            }
            Log("single_click_requested",new {x,y,max_advances=1,max_resets=0,foreground=(long)foreground});
            Send(0x201,1);
            Thread.Sleep(5);
            // Always release a successfully pressed button, even if F9 arrives between the pair.
            Send(0x202,0);
            object last=before; string outcome="timeout_no_retry"; long changed=stopwatch.ElapsedMilliseconds;
            while(stopwatch.ElapsedMilliseconds<15000)
            {
                StopCheck();
                var currentWindow=Window(pid);
                if(currentWindow!=window) throw new Exception("Janela mudou após o envio.");
                object state=Snapshot();
                if(!Same(last,state)) { changed=stopwatch.ElapsedMilliseconds; Log("state",state); last=state; }
                if(!(bool)state.GetType().GetMethod("SameIdentity")!.Invoke(state,[before])!) throw new Exception("Identidade mudou após envio.");
                long spent=Count(before,"Advances")-Count(state,"Advances");
                if(spent<0 || spent>1 || Count(before,"Resets")!=Count(state,"Resets")) throw new Exception("Consumo divergente após clique único.");
                if(!Same(before,state) && Value(state,"Current")!=Value(before,"Current") && !edges.Contains((Value(before,"Current"),Value(state,"Current")))) throw new Exception("Transição fora de uma aresta.");
                if(GetForegroundWindow()!=foreground) throw new Exception("Foreground mudou durante o teste.");
                if(spent==1 && Value(state,"Current")!=Value(before,"Current") && !Flag(state,"Animating") && stopwatch.ElapsedMilliseconds-changed>=2500) { outcome="confirmed_background_advance"; break; }
                Thread.Sleep(100);
            }
            GetCursorPos(out var afterCursor);
            var after=new {outcome,state=last,window=Window(pid),foreground=(long)GetForegroundWindow(),foreground_pid=Pid(GetForegroundWindow()),cursor=new {afterCursor.X,afterCursor.Y},elapsed_ms=stopwatch.ElapsedMilliseconds};
            Save(Path.Combine(folder,"after.json"),after); Screenshot(window,Path.Combine(folder,"after.png")); Log("finished",after);
            Console.WriteLine(JsonSerializer.Serialize(after,Json)); return outcome=="confirmed_background_advance"?0:3;
        }
        catch(Exception error)
        {
            var root=error is TargetInvocationException invocation ? invocation.InnerException??error : error;
            Log("error",new {error=root.ToString(),no_retry=true}); Console.Error.WriteLine(root); return 1;
        }
        finally {(reader as IDisposable)?.Dispose();}
    }
}
