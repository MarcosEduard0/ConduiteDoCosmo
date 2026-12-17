using System.ComponentModel;
using System.Diagnostics;
using System.Runtime.InteropServices;
using Microsoft.Win32.SafeHandles;

namespace Conduite;

internal static class Native
{
    [DllImport("kernel32.dll",SetLastError=true)] internal static extern SafeProcessHandle OpenProcess(uint access,[MarshalAs(UnmanagedType.Bool)]bool inherit,int pid);
    [DllImport("kernel32.dll",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    internal static extern bool ReadProcessMemory(SafeProcessHandle process,nuint address,[Out]byte[] buffer,nuint size,out nuint read);
    [DllImport("user32.dll")] internal static extern nint GetForegroundWindow();
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] static extern bool SetForegroundWindow(nint hwnd);
    [DllImport("user32.dll")] internal static extern uint GetWindowThreadProcessId(nint hwnd,out uint pid);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool GetClientRect(nint hwnd,out Rect rect);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool ClientToScreen(nint hwnd,ref Pt point);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool IsIconic(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool IsWindow(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool IsWindowVisible(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool GetCursorPos(out Pt point);
    [DllImport("user32.dll")] internal static extern nint WindowFromPoint(Pt point);
    [DllImport("user32.dll")] internal static extern short GetAsyncKeyState(int key);
    [DllImport("user32.dll",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    internal static extern bool RegisterHotKey(nint hwnd,int id,uint modifiers,uint key);
    [DllImport("user32.dll",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    internal static extern bool UnregisterHotKey(nint hwnd,int id);
    [DllImport("user32.dll",EntryPoint="SendMessageTimeoutW",SetLastError=true)]
    static extern nint SendMessageTimeout(nint hwnd,uint message,nuint wParam,nint lParam,uint flags,uint timeout,out nuint result);
    [DllImport("user32.dll",EntryPoint="PostMessageW",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    static extern bool PostMessage(nint hwnd,uint message,nuint wParam,nint lParam);
    [DllImport("user32.dll")] static extern nint GetKeyboardLayout(uint threadId);
    [DllImport("user32.dll",EntryPoint="MapVirtualKeyExW")] static extern uint MapVirtualKeyEx(uint code,uint mapType,nint layout);
    [StructLayout(LayoutKind.Sequential)] internal struct Pt {public int X,Y;public Pt(int x,int y){X=x;Y=y;}}
    [StructLayout(LayoutKind.Sequential)] internal struct Rect {public int Left,Top,Right,Bottom;}
    public static int WindowPid(nint hwnd){GetWindowThreadProcessId(hwnd,out uint pid);return (int)pid;}
    public static bool Foreground(int pid)=>WindowPid(GetForegroundWindow())==pid;
    public static (nint Window,int X,int Y,int Width,int Height) Window(int pid)
    {
        using var process=Process.GetProcessById(pid);process.Refresh();nint w=process.MainWindowHandle;
        var origin=new Pt();
        if(w==0||!IsWindow(w)||WindowPid(w)!=pid||!IsWindowVisible(w)||IsIconic(w)||!GetClientRect(w,out var r)||!ClientToScreen(w,ref origin)||r.Right<400||r.Bottom<300)
            throw new InvalidOperationException("Janela do jogo indisponível, oculta ou minimizada.");
        return(w,origin.X,origin.Y,r.Right,r.Bottom);
    }
    public static Calibration Capture(State state)
    {
        var w=Window(state.Pid);
        if(!GetCursorPos(out var p)||WindowPid(WindowFromPoint(p))!=state.Pid)
            throw new InvalidOperationException("Deixe o cursor sobre o botão visível no jogo.");
        if(p.X<w.X||p.Y<w.Y||p.X>=w.X+w.Width||p.Y>=w.Y+w.Height)throw new InvalidOperationException("Cursor fora do jogo.");
        return new(p.X-w.X,p.Y-w.Y,w.Width,w.Height,state.Anchor,(long)w.Window);
    }
    public static Pt ScreenPoint(int pid,Calibration c)
    {
        var w=Window(pid);ValidateCalibration(BindWindow(pid),c);
        return new(w.X+c.X,w.Y+c.Y);
    }
    public static WindowTarget BindWindow(int pid)
    {
        var w=Window(pid);uint thread=GetWindowThreadProcessId(w.Window,out uint owner);
        if(thread==0||owner!=(uint)pid)throw new InvalidOperationException("Identidade da janela indisponível.");
        return new(pid,(long)w.Window,thread,w.Width,w.Height);
    }
    static bool SameOwner(WindowTarget target)
    {
        uint thread=GetWindowThreadProcessId((nint)target.Handle,out uint pid);
        return IsWindow((nint)target.Handle)&&thread==target.ThreadId&&pid==(uint)target.Pid;
    }
    public static void ValidateWindow(WindowTarget target)
    {
        var w=Window(target.Pid);
        if((long)w.Window!=target.Handle||!SameOwner(target))throw new InvalidOperationException("Janela do jogo mudou; reconecte e recalibre.");
        if(w.Width!=target.Width||w.Height!=target.Height)throw new InvalidOperationException("Tamanho da janela mudou; recalibre.");
    }
    public static bool TryFocus(WindowTarget target)
    {
        ValidateWindow(target);
        SetForegroundWindow((nint)target.Handle);
        return GetForegroundWindow()==(nint)target.Handle;
    }
    public static void ValidateCalibration(WindowTarget target,Calibration c)
    {
        if(c.WindowHandle!=0&&c.WindowHandle!=target.Handle)throw new InvalidOperationException("Calibração pertence a outra janela; recalibre.");
        if(c.Width!=target.Width||c.Height!=target.Height)throw new InvalidOperationException("Tamanho da janela mudou; recalibre.");
        if(c.X<0||c.Y<0||c.X>=target.Width||c.Y>=target.Height||c.X>short.MaxValue||c.Y>short.MaxValue)
            throw new InvalidOperationException("Calibração inválida.");
    }
    static WindowInputEvent Send(WindowTarget target,uint message,uint wParam,uint lParam,bool queued)
    {
        Marshal.SetLastPInvokeError(0);long start=Environment.TickCount64;
        if(queued)
        {
            bool posted=PostMessage((nint)target.Handle,message,wParam,(nint)(long)lParam);
            int postError=Marshal.GetLastPInvokeError();
            // Enqueued is not processed: there is no window-procedure LRESULT for PostMessage.
            return new(target.Handle,$"0x{message:X}",wParam,lParam,posted,null,postError,Environment.TickCount64-start,"post_message");
        }
        nint accepted=SendMessageTimeout((nint)target.Handle,message,wParam,(nint)(long)lParam,0x23,1000,out nuint result);
        int error=Marshal.GetLastPInvokeError();
        return new(target.Handle,$"0x{message:X}",wParam,lParam,accepted!=0,(ulong)result,error,Environment.TickCount64-start);
    }
    static void RequireAccepted(WindowInputEvent result)
    {
        if(!result.Accepted)throw new InvalidOperationException($"Mensagem {result.Message} recusada ou sem resposta (Windows {result.Error}); efeito incerto, nenhum reenvio.");
    }
    static void SendPair(WindowTarget target,uint downMessage,uint upMessage,uint downParam,uint upParam,uint downFlags,uint upFlags,CancellationToken token,Action<WindowInputEvent>? observed,bool queued=false)
    {
        token.ThrowIfCancellationRequested();ValidateWindow(target);token.ThrowIfCancellationRequested();
        var down=Send(target,downMessage,downParam,downFlags,queued);
        try
        {
            observed?.Invoke(down);RequireAccepted(down);Thread.Sleep(5);
        }
        finally
        {
            // Release a known accepted press even if cancellation/logging fails between the pair.
            // Never send cleanup to a replacement HWND or retry a timed-out operation.
            if(down.Accepted)
            {
                if(!SameOwner(target))throw new InvalidOperationException("Janela mudou durante a entrada; liberação não enviada a outro destinatário.");
                var up=Send(target,upMessage,upParam,upFlags,queued);observed?.Invoke(up);RequireAccepted(up);
            }
        }
        token.ThrowIfCancellationRequested();
    }
    public static void Click(WindowTarget target,Calibration calibration,CancellationToken token,Action<WindowInputEvent>? observed=null)
    {
        ValidateCalibration(target,calibration);uint point=((uint)calibration.Y<<16)|(uint)calibration.X;
        SendPair(target,0x201,0x202,1,0,point,point,token,observed);
    }
    public static void PressY(WindowTarget target,CancellationToken token,Action<WindowInputEvent>? observed=null)
    {
        token.ThrowIfCancellationRequested();ValidateWindow(target);
        uint scan=MapVirtualKeyEx(0x59,0,GetKeyboardLayout(target.ThreadId));
        if(scan==0||scan>0xff)throw new InvalidOperationException("Scan code de Y indisponível; nenhuma confirmação enviada.");
        uint flags=1|(scan<<16);
        // Keyboard must traverse the recipient's message pump/TranslateMessage.
        // Never add a second WM_CHAR or fall back to another confirmation transport.
        SendPair(target,0x100,0x101,0x59,0x59,flags,flags|0xc0000000,token,observed,queued:true);
    }
}
internal sealed record WindowTarget(int Pid,long Handle,uint ThreadId,int Width,int Height);
internal sealed record WindowInputEvent(long Window,string Message,uint WParam,uint LParam,bool Accepted,ulong? Result,int Error,long ElapsedMs,string Transport="send_message_timeout");
internal sealed record Calibration(int X,int Y,int Width,int Height,string Anchor,long WindowHandle=0);

internal interface IRemoteMemory:IDisposable
{
    byte[] Read(ulong address,int size);
    byte U8(ulong a)=>Read(a,1)[0];
    uint U32(ulong a)=>BitConverter.ToUInt32(Read(a,4));
    int I32(ulong a)=>BitConverter.ToInt32(Read(a,4));
    ulong U64(ulong a)=>BitConverter.ToUInt64(Read(a,8));
}
internal sealed class RemoteMemory:IRemoteMemory
{
    readonly SafeProcessHandle handle;
    public RemoteMemory(int pid)
    {
        // Read/query only, identical access rights to the Python prototype.
        handle=Native.OpenProcess(0x410,false,pid);
        if(handle.IsInvalid){int error=Marshal.GetLastWin32Error();handle.Dispose();throw new Win32Exception(error,"Não foi possível abrir o processo por leitura.");}
    }
    public byte[] Read(ulong address,int size)
    {
        if(address<0x10000||address>0x7fffffffffff||size<0||size>16_777_216)throw new InvalidOperationException("Endereço/tamanho de leitura inválido.");
        byte[] result=new byte[size];
        if(!Native.ReadProcessMemory(handle,(nuint)address,result,(nuint)size,out nuint read)||read!=(nuint)size)
            throw new Win32Exception(Marshal.GetLastWin32Error(),$"Falha de leitura em 0x{address:X}.");
        return result;
    }
    public void Dispose()=>handle.Dispose();
}
