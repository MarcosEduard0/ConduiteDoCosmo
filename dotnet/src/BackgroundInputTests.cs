using System.Diagnostics;
using System.Runtime.InteropServices;
using System.Text.Json;

namespace Conduite;

// Exercises production Native/Runner against this process's own inert window only.
internal static class BackgroundInputTests
{
    sealed record Received(int Message,uint WParam,uint LParam);
    [DllImport("user32.dll",EntryPoint="SendMessageTimeoutW",SetLastError=true)]
    static extern nint SendDirect(nint hwnd,uint message,nuint wParam,nint lParam,uint flags,uint timeout,out nuint result);
    sealed class InputWindow:Form,IMessageFilter
    {
        public List<Received> Messages {get;}=[];
        public List<Received> QueuedKeys {get;}=[];
        public Action<Received>? Receive;
        public bool DelayNextDown;
        protected override bool ShowWithoutActivation=>true;
        public bool PreFilterMessage(ref Message m)
        {
            if(m.HWnd==Handle && m.Msg is 0x100 or 0x101)
                QueuedKeys.Add(new(m.Msg,unchecked((uint)(long)m.WParam),unchecked((uint)(long)m.LParam)));
            return false;
        }
        protected override void WndProc(ref Message m)
        {
            if(m.Msg is 0x201 or 0x202 or 0x100 or 0x101 or 0x102)
            {
                var received=new Received(m.Msg,unchecked((uint)(long)m.WParam),unchecked((uint)(long)m.LParam));
                Messages.Add(received);Receive?.Invoke(received);
                if(m.Msg==0x201&&DelayNextDown){DelayNextDown=false;Thread.Sleep(1400);}
                m.Result=0;return;
            }
            base.WndProc(ref m);
        }
    }
    public static int Run(string output)
    {
        output=Path.GetFullPath(output);
        if(Directory.Exists(output))throw new InvalidOperationException("Pasta de teste já existe.");
        Directory.CreateDirectory(output);ApplicationConfiguration.Initialize();
        using var window=new InputWindow{Text="Ensaio de entrada — nenhum comando ao jogo",ShowInTaskbar=true,StartPosition=FormStartPosition.Manual,Location=new(-20000,-20000),ClientSize=new(640,400)};
        Exception? failure=null;int checks=0;
        var inputLog=new List<WindowInputEvent>();string? runnerFolder=null;
        void Check(bool condition,string name){checks++;if(!condition)throw new InvalidOperationException("INPUT TEST FAILED: "+name);}
        async Task Throws(Action action,string name)
        {
            bool thrown=await Task.Run(()=>{try{action();return false;}catch(InvalidOperationException){return true;}});Check(thrown,name);
        }
        window.Shown+=async (_,_)=>
        {
            Application.AddMessageFilter(window);
            try
            {
                int pid=Environment.ProcessId;var target=Native.BindWindow(pid);nint foreground=Native.GetForegroundWindow();
                Native.GetCursorPos(out var cursor);
                var calibration=new Calibration(123,145,target.Width,target.Height,"own-window",target.Handle);
                Check(Native.WindowPid(foreground)!=pid,"own target remains in background");
                await Task.Run(()=>Native.Click(target,calibration,CancellationToken.None,inputLog.Add));
                Check(window.Messages.Select(m=>m.Message).SequenceEqual(new[]{0x201,0x202}),"one click pair");
                Check(window.Messages.All(m=>(short)(m.LParam&0xffff)==123&&(short)(m.LParam>>16)==145),"client coordinates delivered");
                Check(window.Messages[0].WParam==1&&window.Messages[1].WParam==0,"button states delivered");
                Check(inputLog.Count==2&&inputLog.All(e=>e.Accepted&&e.Result==0),"zero LRESULT is accepted transport");
                window.Messages.Clear();inputLog.Clear();
                // Reproduce 0.5.2's blind spot: sent key messages bypass queue filtering/translation.
                await Task.Run(()=>
                {
                    if(SendDirect((nint)target.Handle,0x100,0x59,0x150001,0x23,1000,out _)==0 ||
                       SendDirect((nint)target.Handle,0x101,0x59,unchecked((nint)0xc0150001L),0x23,1000,out _)==0)
                        throw new InvalidOperationException("Negative-control input failed.");
                });
                Check(window.Messages.Count==2&&window.QueuedKeys.Count==0&&window.Messages.All(m=>m.Message!=0x102),"old direct transport produces no queued key/character");
                window.Messages.Clear();
                await Task.Run(()=>Native.PressY(target,CancellationToken.None,inputLog.Add));
                var wait=Stopwatch.StartNew();
                while(wait.ElapsedMilliseconds<2000 && (window.QueuedKeys.Count<2||!window.Messages.Any(m=>m.Message==0x102)))await Task.Delay(10);
                var keys=window.Messages.Where(m=>m.Message is 0x100 or 0x101).ToArray();
                Check(keys.Select(m=>m.Message).SequenceEqual(new[]{0x100,0x101}),"one Y pair");
                Check(keys.All(m=>m.WParam==0x59&&(m.LParam&0xffff)==1),"Y and repeat one delivered");
                Check((keys[0].LParam&0xc0000000)==0&&(keys[1].LParam&0xc0000000)==0xc0000000,"Y transition bits delivered");
                Check((keys[0].LParam&0xff0000)!=0&&(keys[0].LParam&0xff0000)==(keys[1].LParam&0xff0000),"target layout scan code delivered");
                Check(window.QueuedKeys.Select(m=>m.Message).SequenceEqual(new[]{0x100,0x101}),"Y traverses target queue");
                Check(window.Messages.Count(m=>m.Message==0x102&&char.ToUpperInvariant((char)m.WParam)=='Y')==1,"TranslateMessage produces a single Y character");
                Check(inputLog.Count==2&&inputLog.All(e=>e.Accepted&&e.Result==null&&e.Transport=="post_message"),"queue acceptance is not logged as processed result");
                Check(Native.GetForegroundWindow()==foreground,"click and Y preserve foreground");
                Native.GetCursorPos(out var afterCursor);Check(cursor.X==afterCursor.X&&cursor.Y==afterCursor.Y,"click and Y do not move cursor");
                window.Messages.Clear();
                using(var cancelled=new CancellationTokenSource())
                {
                    cancelled.Cancel();bool stopped=await Task.Run(()=>{try{Native.Click(target,calibration,cancelled.Token);return false;}catch(OperationCanceledException){return true;}});
                    Check(stopped&&window.Messages.Count==0,"cancelled action sends nothing");
                }
                using(var cancelBetween=new CancellationTokenSource())
                {
                    bool stopped=await Task.Run(()=>
                    {
                        try{Native.Click(target,calibration,cancelBetween.Token,e=>{if(e.Message=="0x201")cancelBetween.Cancel();});return false;}
                        catch(OperationCanceledException){return true;}
                    });
                    Check(stopped&&window.Messages.Select(m=>m.Message).SequenceEqual(new[]{0x201,0x202}),"cancellation releases accepted press once");
                }
                window.Messages.Clear();
                await Throws(()=>Native.Click(target,calibration,CancellationToken.None,_=>throw new InvalidOperationException("simulated log failure")),"logging failure propagates");
                Check(window.Messages.Select(m=>m.Message).SequenceEqual(new[]{0x201,0x202}),"logging failure still releases button");
                window.Messages.Clear();
                await Throws(()=>Native.Click(target,calibration with{WindowHandle=target.Handle+1},CancellationToken.None),"wrong calibration window rejected");
                await Throws(()=>Native.Click(target,calibration with{X=-1},CancellationToken.None),"invalid coordinate rejected");
                await Throws(()=>Native.ValidateWindow(target with{Handle=target.Handle+1}),"replaced window rejected");
                window.ClientSize=new(700,400);
                await Throws(()=>Native.Click(target,calibration,CancellationToken.None),"resize rejected");
                window.ClientSize=new(640,400);window.Hide();
                await Throws(()=>Native.Click(target,calibration,CancellationToken.None),"hidden window rejected");
                window.Show();Check(window.Messages.Count==0,"invalid windows send no input");
                inputLog.Clear();window.DelayNextDown=true;
                await Throws(()=>Native.Click(target,calibration,CancellationToken.None,inputLog.Add),"native timeout stops operation");
                Check(inputLog.Count==1&&!inputLog[0].Accepted&&window.Messages.Count==1,"uncertain timeout is not retried");
                window.Messages.Clear();

                // Full reset path: simulated off-route state, one Elixir, real production HWND input.
                State simulated=new(pid,0x123000,64111,41,91,6387,2,31,new(){[62848]=10,[62851]=1},0,false,false,[10,20,1129,900]);
                bool question=false;
                window.Receive=m=>
                {
                    if(m.Message==0x202)question=true;
                    if(m.Message==0x102&&char.ToUpperInvariant((char)m.WParam)=='Y'&&question)
                        Volatile.Write(ref simulated,simulated with{Current=1,Counts=new(){[62848]=10,[62851]=0}});
                };
                var statuses=new List<string>();RunProgress? progress=null;
                var runner=new Runner(()=>Volatile.Read(ref simulated),new Catalog(),_=>{},statuses.Add,p=>progress=p);
                var points=new Dictionary<ActionKind,Calibration>{{ActionKind.Advance,calibration},{ActionKind.Reset,calibration}};
                runnerFolder=await Task.Run(()=>runner.Run(simulated,30,points,target,CancellationToken.None));
                Check(window.Messages.Where(m=>m.Message!=0x102).Select(m=>m.Message).SequenceEqual(new[]{0x201,0x202,0x100,0x101}),"runner sends reset click and Y exactly once");
                Check(window.Messages.Count(m=>m.Message==0x102)==1,"runner confirmation requires one translated character");
                Check(simulated.Current==1&&simulated.Resets==0&&simulated.Advances==10&&simulated.Active==31,"simulated reset reconciles cost and attribute");
                Check(progress?.Outcome=="resources"&&progress.Resets==1&&progress.Advances==0,"runner stops on exhausted Elixir");
                var events=File.ReadAllLines(Path.Combine(runnerFolder,"eventos.jsonl")).Select(line=>JsonDocument.Parse(line)).ToArray();
                try
                {
                    Check(events.Any(e=>e.RootElement.GetProperty("type").GetString()=="state_confirmed"),"runner confirms pending state");
                    Check(events.Count(e=>e.RootElement.GetProperty("type").GetString()=="window_message")==4,"runner logs every message");
                    Check(events[0].RootElement.GetProperty("details").GetProperty("input_mode").GetString()=="window_messages","runner records background mode");
                    Check(events.Count(e=>e.RootElement.GetProperty("type").GetString()=="initial_focus")==1,"runner requests initial focus exactly once");
                }
                finally{foreach(var item in events)item.Dispose();}
                File.Copy(Path.Combine(runnerFolder,"eventos.jsonl"),Path.Combine(output,"runner_simulado.jsonl"));
                File.WriteAllText(Path.Combine(output,"resultado.json"),JsonSerializer.Serialize(new{outcome="passed",checks,no_game_input=true,own_window=true,foreground_preserved_for_direct_input=true,initial_focus_requested_once=true,inputLog,statuses,runnerFolder,version=typeof(Runner).Assembly.GetName().Version?.ToString()},new JsonSerializerOptions(EventLog.Json){WriteIndented=true}));
            }
            catch(Exception e){failure=e;File.WriteAllText(Path.Combine(output,"error.txt"),e.ToString());}
            finally{Application.RemoveMessageFilter(window);window.Close();}
        };
        Application.Run(window);
        if(failure!=null)throw new InvalidOperationException("Falha no ensaio de entrada; veja "+output,failure);
        Console.WriteLine($"PASS: {checks} input checks; production Native and Runner against own window; no game input.");return 0;
    }
}
