namespace Conduite;

/// <summary>Two captures on Ctrl+A. This class reads coordinates; it sends no input.</summary>
internal sealed class CalibrationSession
{
    public ActionKind? Pending {get;private set;}
    State? initial;
    bool both;
    public void Begin(State state,bool captureBoth)
    {
        initial=state;both=captureBoth;Pending=captureBoth?ActionKind.Advance:ActionKind.Reset;
    }
    public void Begin(State state,ActionKind action)
    {
        initial=state;both=false;Pending=action;
    }
    public (ActionKind Action,Calibration Point) Capture(State latest,Func<State,Calibration> capture)
    {
        if(Pending is not {} action||initial==null)throw new InvalidOperationException("Nenhuma calibração pendente.");
        if(!latest.SameIdentity(initial)||latest.Anchor!=initial.Anchor)throw new InvalidOperationException("Item, nível ou janela mudou; cancele com F9 e recalibre.");
        var point=capture(latest);
        if(point.Anchor!=initial.Anchor)throw new InvalidOperationException("Calibração pertence a outra janela.");
        Pending=both&&action==ActionKind.Advance?ActionKind.Reset:null;
        if(Pending==null)initial=null;
        return(action,point);
    }
    public void Cancel(){Pending=null;initial=null;}
}
