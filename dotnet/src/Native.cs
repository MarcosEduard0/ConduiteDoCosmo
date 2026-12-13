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
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool SetForegroundWindow(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool BringWindowToTop(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool ShowWindow(nint hwnd,int command);
    [DllImport("user32.dll")] internal static extern uint GetWindowThreadProcessId(nint hwnd,out uint pid);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool GetClientRect(nint hwnd,out Rect rect);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool ClientToScreen(nint hwnd,ref Pt point);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool IsIconic(nint hwnd);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool GetCursorPos(out Pt point);
    [DllImport("user32.dll")] internal static extern nint WindowFromPoint(Pt point);
    [DllImport("user32.dll")] [return:MarshalAs(UnmanagedType.Bool)] internal static extern bool SetCursorPos(int x,int y);
    [DllImport("user32.dll")] internal static extern short GetAsyncKeyState(int key);
    [DllImport("user32.dll",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    internal static extern bool RegisterHotKey(nint hwnd,int id,uint modifiers,uint key);
    [DllImport("user32.dll",SetLastError=true)] [return:MarshalAs(UnmanagedType.Bool)]
    internal static extern bool UnregisterHotKey(nint hwnd,int id);
    [DllImport("user32.dll",SetLastError=true)] internal static extern uint SendInput(uint count,Input[] input,int size);
    [StructLayout(LayoutKind.Sequential)] internal struct Pt {public int X,Y;public Pt(int x,int y){X=x;Y=y;}}
    [StructLayout(LayoutKind.Sequential)] internal struct Rect {public int Left,Top,Right,Bottom;}
    [StructLayout(LayoutKind.Sequential)] internal struct MouseInput {public int Dx,Dy;public uint Data,Flags,Time;public nuint Extra;}
    [StructLayout(LayoutKind.Sequential)] internal struct KeyboardInput {public ushort Key,Scan;public uint Flags,Time;public nuint Extra;}
    [StructLayout(LayoutKind.Explicit)] internal struct InputUnion
    {
        [FieldOffset(0)]public MouseInput Mouse;
        [FieldOffset(0)]public KeyboardInput Keyboard;
    }
    [StructLayout(LayoutKind.Sequential)] internal struct Input {public uint Type;public InputUnion Value;}
    public static int WindowPid(nint hwnd){GetWindowThreadProcessId(hwnd,out uint pid);return (int)pid;}
    public static bool Foreground(int pid)=>WindowPid(GetForegroundWindow())==pid;
    public static bool Focus(int pid)
    {
        using var process=Process.GetProcessById(pid);process.Refresh();nint w=process.MainWindowHandle;
        if(w==0)return false;
        if(IsIconic(w))ShowWindow(w,9);
        return BringWindowToTop(w)&&SetForegroundWindow(w);
    }
    public static (nint Window,int X,int Y,int Width,int Height) Window(int pid)
    {
        using var process=Process.GetProcessById(pid);process.Refresh();nint w=process.MainWindowHandle;
        var origin=new Pt();
        if(w==0||IsIconic(w)||!GetClientRect(w,out var r)||!ClientToScreen(w,ref origin)||r.Right<400||r.Bottom<300)
            throw new InvalidOperationException("Janela do jogo indisponível ou minimizada.");
        return(w,origin.X,origin.Y,r.Right,r.Bottom);
    }
    public static Calibration Capture(State state)
    {
        var w=Window(state.Pid);
        if(!GetCursorPos(out var p)||WindowPid(WindowFromPoint(p))!=state.Pid)
            throw new InvalidOperationException("Deixe o cursor sobre o botão visível no jogo.");
        if(p.X<w.X||p.Y<w.Y||p.X>=w.X+w.Width||p.Y>=w.Y+w.Height)throw new InvalidOperationException("Cursor fora do jogo.");
        return new(p.X-w.X,p.Y-w.Y,w.Width,w.Height,state.Anchor);
    }
    public static Pt ScreenPoint(int pid,Calibration c)
    {
        var w=Window(pid);if(w.Width!=c.Width||w.Height!=c.Height)throw new InvalidOperationException("Tamanho da janela mudou; recalibre.");
        if(c.X<0||c.Y<0||c.X>=w.Width||c.Y>=w.Height)throw new InvalidOperationException("Calibração inválida.");
        return new(w.X+c.X,w.Y+c.Y);
    }
    static void Check(int pid,CancellationToken token)
    {
        token.ThrowIfCancellationRequested();
        if(!Foreground(pid))throw new InvalidOperationException("Jogo perdeu o foco; execução interrompida.");
    }
    public static void Click(int pid,Calibration calibration,CancellationToken token)
    {
        Check(pid,token);var p=ScreenPoint(pid,calibration);
        if(WindowPid(WindowFromPoint(p))!=pid)throw new InvalidOperationException("Outra janela cobre o botão.");
        if(!SetCursorPos(p.X,p.Y))throw new Win32Exception(Marshal.GetLastWin32Error());
        Check(pid,token);
        Input[] events=[new(){Type=0,Value=new(){Mouse=new(){Flags=2}}},new(){Type=0,Value=new(){Mouse=new(){Flags=4}}}];
        uint sent=SendInput(2,events,Marshal.SizeOf<Input>());
        if(sent!=2)
        {
            if(sent==1)SendInput(1,[events[1]],Marshal.SizeOf<Input>());
            throw new InvalidOperationException("O Windows não aceitou o clique completo; nenhum reenvio.");
        }
    }
    public static Input[] YEvents()=>[new(){Type=1,Value=new(){Keyboard=new(){Key=0x59}}},new(){Type=1,Value=new(){Keyboard=new(){Key=0x59,Flags=2}}}];
    public static void PressY(int pid,CancellationToken token)
    {
        Check(pid,token);var events=YEvents();Check(pid,token);
        uint sent=SendInput(2,events,Marshal.SizeOf<Input>());
        if(sent!=2)
        {
            if(sent==1)SendInput(1,[events[1]],Marshal.SizeOf<Input>());
            throw new InvalidOperationException("O Windows não aceitou Y completo; nenhum reenvio.");
        }
    }
}
internal sealed record Calibration(int X,int Y,int Width,int Height,string Anchor);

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
