using System.Diagnostics;

namespace Conduite;

// A mesma sequência de execução pode ser exercitada sem Windows nem processo real.
internal interface IRunIO
{
    double Now {get;}
    Task Delay(int milliseconds,CancellationToken token);
    void Validate(WindowTarget window);
    bool TryFocus(WindowTarget window);
    void Click(WindowTarget window,Calibration point,CancellationToken token,Action<WindowInputEvent> observed);
    void Confirm(WindowTarget window,CancellationToken token,Action<WindowInputEvent> observed);
}
internal sealed class WindowRunIO : IRunIO
{
    public double Now=>Stopwatch.GetTimestamp()/(double)Stopwatch.Frequency;
    public Task Delay(int milliseconds,CancellationToken token)=>Task.Delay(milliseconds,token);
    public void Validate(WindowTarget window)=>Native.ValidateWindow(window);
    public bool TryFocus(WindowTarget window)=>Native.TryFocus(window);
    public void Click(WindowTarget window,Calibration point,CancellationToken token,Action<WindowInputEvent> observed)=>Native.Click(window,point,token,observed);
    public void Confirm(WindowTarget window,CancellationToken token,Action<WindowInputEvent> observed)=>Native.PressY(window,token,observed);
}
