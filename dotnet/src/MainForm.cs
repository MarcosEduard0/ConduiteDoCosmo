using System.Diagnostics;
using System.Drawing.Drawing2D;
using System.Text.Json;

namespace Conduite;

internal sealed class MainForm:Form
{
    readonly Catalog catalog=new();
    Reader? reader;State? state;Task? worker;CancellationTokenSource? cancellation;
    bool closing,hotkeyRegistered;
    readonly CalibrationSession calibrationSession=new();
    bool Calibrating=>calibrationSession.Pending!=null;
    const int CalibrationHotkey=0x4341;
    readonly ComboBox processes=new(){DropDownStyle=ComboBoxStyle.DropDownList,Width=245};
    readonly ComboBox targets=new(){DropDownStyle=ComboBoxStyle.DropDownList,Dock=DockStyle.Fill};
    readonly Label stateLabel=new(){AutoSize=true,MaximumSize=new(1050,0)};
    readonly Label pathLabel=new(){AutoSize=true,MaximumSize=new(1000,0)};
    readonly Label status=new(){AutoSize=true,MaximumSize=new(1040,0),Font=new("Segoe UI",10,FontStyle.Bold)};
    readonly TextBox history=new(){Multiline=true,ReadOnly=true,ScrollBars=ScrollBars.Vertical,Dock=DockStyle.Fill};
    readonly Button start=new(){Text="INICIAR — consome itens",AutoSize=true};
    readonly Button connect=new(){Text="Conectar / reconectar",AutoSize=true};
    readonly Dictionary<ActionKind,Calibration> calibration=[];
    readonly Dictionary<ActionKind,Label> calibrationLabels=[];
    readonly List<Control> locked=[];
    readonly List<Control> needsTree=[];
    readonly GraphPanel graph;
    readonly System.Windows.Forms.Timer timer=new(){Interval=200};
    public bool Running=>worker is {IsCompleted:false};
    public MainForm()
    {
        Text="Conduíte do Cosmo — C# / .NET 0.4.1";ClientSize=new(1120,830);MinimumSize=new(1000,780);
        Font=new("Segoe UI",10);StartPosition=FormStartPosition.CenterScreen;
        graph=new(catalog){Dock=DockStyle.Fill};graph.Picked+=PickTarget;
        var main=new TableLayoutPanel(){Dock=DockStyle.Fill,Padding=new(14),ColumnCount=1,RowCount=9};
        main.RowStyles.Add(new(SizeType.AutoSize));main.RowStyles.Add(new(SizeType.AutoSize));main.RowStyles.Add(new(SizeType.AutoSize));
        main.RowStyles.Add(new(SizeType.Percent,100));main.RowStyles.Add(new(SizeType.AutoSize));main.RowStyles.Add(new(SizeType.AutoSize));main.RowStyles.Add(new(SizeType.AutoSize));main.RowStyles.Add(new(SizeType.Absolute,100));main.RowStyles.Add(new(SizeType.AutoSize));
        Controls.Add(main);
        main.Controls.Add(new Label(){Text="Conduíte do Cosmo",Font=new("Segoe UI",20,FontStyle.Bold),AutoSize=true},0,0);
        var connection=new FlowLayoutPanel(){AutoSize=true,Dock=DockStyle.Fill};
        var refresh=new Button(){Text="Atualizar processos",AutoSize=true};refresh.Click+=(_,_)=>RefreshProcesses();connect.Click+=(_,_)=>Connect();
        connection.Controls.AddRange([processes,refresh,connect]);main.Controls.Add(connection,0,1);locked.AddRange([processes,refresh,connect]);
        main.Controls.Add(stateLabel,0,2);
        var body=new TableLayoutPanel(){Dock=DockStyle.Fill,ColumnCount=2,RowCount=1};body.ColumnStyles.Add(new(SizeType.Percent,100));body.ColumnStyles.Add(new(SizeType.Absolute,350));main.Controls.Add(body,0,3);
        var map=new TableLayoutPanel(){Dock=DockStyle.Fill,ColumnCount=1,RowCount=2};map.RowStyles.Add(new(SizeType.Percent,100));map.RowStyles.Add(new(SizeType.AutoSize));map.Controls.Add(graph,0,0);map.Controls.Add(targets,0,1);body.Controls.Add(map,0,0);locked.Add(targets);
        targets.SelectedIndexChanged+=(_,_)=>SelectTarget();
        var right=new FlowLayoutPanel(){Dock=DockStyle.Fill,FlowDirection=FlowDirection.TopDown,WrapContents=false,AutoScroll=true,Padding=new(8)};body.Controls.Add(right,1,0);
        right.Controls.Add(new Label(){Text="Clique em Calibrar os dois. No jogo, use Ctrl+A\nsobre Exploração; depois sobre Separar Almas.\nO atalho só lê a posição; não clica.",AutoSize=true});
        foreach(var (action,label) in new[]{(ActionKind.Advance,"Exploração do Nódulo"),(ActionKind.Reset,"Separar Almas")})
        {
            var b=new Button(){Text=action==ActionKind.Advance?"Calibrar os dois — Ctrl+A":"Recalibrar Separar Almas — Ctrl+A",Width=325,Height=32};b.Click+=(_,_)=>BeginCalibration(action==ActionKind.Advance);right.Controls.Add(b);locked.Add(b);needsTree.Add(b);
            var l=new Label(){Text=label+": não calibrado",AutoSize=true};calibrationLabels[action]=l;right.Controls.Add(l);
        }
        right.Controls.Add(new Label(){Text="Reset: clique → aguarda 0,8 s → tecla Y.\nF9 interrompe novos cliques e teclas.",AutoSize=true,Margin=new(3,10,3,10)});
        right.Controls.Add(new Label(){Text="Ao iniciar, tenta até ativar o alvo ou acabar\nPanaceia ou Elixir. Sem limite de tempo,\ntentativas ou quantidade consumida.\n\nPARAR / F9 interrompe a qualquer momento.\nConversão de Alma continua manual.",AutoSize=true,Margin=new(3,10,3,10)});
        main.Controls.Add(pathLabel,0,4);
        var actions=new FlowLayoutPanel(){AutoSize=true,Dock=DockStyle.Fill};var stop=new Button(){Text="PARAR — F9",AutoSize=true};stop.Click+=(_,_)=>Stop();start.Click+=async (_,_)=>await StartRun();actions.Controls.AddRange([start,stop]);main.Controls.Add(actions,0,5);locked.Add(start);
        main.Controls.Add(status,0,6);main.Controls.Add(history,0,7);
        main.Controls.Add(new Label(){Text="Amarelo: nó atual · verde: atributo ativado · laranja: alvo. Conversão de Alma permanece manual.",AutoSize=true},0,8);
        needsTree.AddRange([targets,start]);ShowUnavailable("Conecte ao jogo e abra o Conduíte para visualizar uma árvore.");
        timer.Tick+=(_,_)=>Tick();timer.Start();RefreshProcesses();Status("Somente monitoramento. Conecte ao jogo; abrir não inicia tentativas.");
        FormClosing+=(_,e)=>
        {
            if(Running){e.Cancel=true;closing=true;Stop();Status("Encerrando; aguardando a operação pendente parar.");}
            else{CancelCalibration();timer.Stop();reader?.Dispose();}
        };
    }
    void SetLocked(bool value)
    {
        foreach(var c in locked)c.Enabled=!value;
        foreach(var c in needsTree)c.Enabled=!value&&state!=null;
        graph.CanPick=!value&&state!=null;
    }
    void ShowUnavailable(string message)
    {
        state=null;graph.Current=null;graph.Target=0;graph.EmptyMessage=message;
        if(Calibrating)CancelCalibration();
        targets.Items.Clear();pathLabel.Text="";stateLabel.Text="Nenhuma árvore disponível.";
        if(!Running&&!Calibrating)SetLocked(false);
        graph.Invalidate();
    }
    void RefreshState(Func<State> snapshot)
    {
        try{UpdateState(snapshot());}catch(Exception e){ShowUnavailable(e.Message);}
    }
    public void Status(string message)
    {
        if(IsDisposed)return;
        if(InvokeRequired){BeginInvoke(()=>Status(message));return;}
        status.Text=message;
    }
    void Log(string message)=>history.AppendText(DateTime.Now.ToString("HH:mm:ss")+" "+message+Environment.NewLine);
    public void RefreshProcesses()
    {
        processes.Items.Clear();
        foreach(var p in Process.GetProcesses())
        {
            using(p)try{if(p.ProcessName.Contains("elementclient",StringComparison.OrdinalIgnoreCase))processes.Items.Add(new ProcessItem(p.Id,p.ProcessName));}catch(InvalidOperationException){}
        }
        if(processes.Items.Count>0)processes.SelectedIndex=0;
    }
    public void Connect()
    {
        if(Running||Calibrating)return;
        try
        {
            if(processes.SelectedItem is not ProcessItem p)throw new InvalidOperationException("Processo do jogo não localizado.");
            reader?.Dispose();reader=null;ShowUnavailable("Conectando ao jogo...");calibration.Clear();foreach(var l in calibrationLabels.Values)l.Text="Não calibrado";
            reader=new(p.Pid,catalog);UpdateState(reader.Snapshot());Status($"Conectado por leitura. Base real: 0x{reader.Base:X}.");
        }
        catch(Exception e){reader?.Dispose();reader=null;ShowUnavailable(e.Message);Status(e.Message);Log(e.Message);}
    }
    void UpdateState(State s)
    {
        if(IsDisposed)return;
        if(InvokeRequired){BeginInvoke(()=>UpdateState(s));return;}
        bool changed=state==null||state.TreeId!=s.TreeId||state.ItemId!=s.ItemId||state.Level!=s.Level;state=s;
        stateLabel.Text=$"{catalog.Items[s.ItemId].Name} · nível {s.Level} · nó atual {s.Current} · atributo ativado {s.Active}\nPanaceias: {s.Advances} · Elixires: {s.Resets} · animação: {(s.Animating?"sim":"não")}";
        if(changed)
        {
            targets.Items.Clear();foreach(int id in catalog.Trees[s.TreeId].Leaves)targets.Items.Add(new TargetItem(id,catalog.Label(s.TreeId,id)));
            pathLabel.Text="Escolha o alvo no mapa ou na lista.";
        }
        graph.Current=s;
        if(!Running&&!Calibrating)SetLocked(false);
        graph.Invalidate();
    }
    void SelectTarget()
    {
        if(state==null)return;
        graph.Target=targets.SelectedItem is TargetItem t?t.Id:0;
        pathLabel.Text=graph.Target==0?"Escolha uma folha alvo.":"Caminho necessário: "+string.Join(" → ",catalog.PathTo(state.TreeId,graph.Target));graph.Invalidate();
    }
    public void PickTarget(int id)
    {
        if(Running||Calibrating)return;
        for(int i=0;i<targets.Items.Count;i++)if(((TargetItem)targets.Items[i]!).Id==id){targets.SelectedIndex=i;break;}
    }
    void BeginCalibration(bool both)
    {
        if(Running||Calibrating)return;
        try
        {
            if(reader==null)throw new InvalidOperationException("Conecte ao jogo antes de calibrar.");
            State before=reader.Snapshot();
            // MOD_CONTROL | MOD_NOREPEAT: capture each press once, also with the game focused.
            if(!Native.RegisterHotKey(Handle,CalibrationHotkey,0x4002,0x41))
                throw new InvalidOperationException("Ctrl+A indisponível (pode estar em uso pelo Astrolábio ou outro programa). Nenhuma calibração iniciada.");
            hotkeyRegistered=true;calibrationSession.Begin(before,both);SetLocked(true);
            Status(both?"No jogo, posicione sobre Exploração do Nódulo e pressione Ctrl+A. F9 cancela.":"No jogo, posicione sobre Separar Almas e pressione Ctrl+A. F9 cancela.");
        }
        catch(Exception e){Status(e.Message);}
    }
    void CaptureCalibration()
    {
        if(!Calibrating||reader==null||Running)return;
        try
        {
            var result=calibrationSession.Capture(reader.Snapshot(),Native.Capture);
            calibration[result.Action]=result.Point;
            calibrationLabels[result.Action].Text=$"{(result.Action==ActionKind.Advance?"Exploração":"Separar")}: OK ({result.Point.X}, {result.Point.Y})";
            if(Calibrating)Status("Exploração salva. Posicione sobre Separar Almas e pressione Ctrl+A. F9 cancela.");
            else{ReleaseCalibrationHotkey();SetLocked(false);Status("Calibração concluída. Escolha o alvo e pressione INICIAR.");}
        }
        catch(Exception e){Status(e.Message+" Tente Ctrl+A novamente ou cancele com F9.");}
    }
    void ReleaseCalibrationHotkey()
    {
        if(hotkeyRegistered){Native.UnregisterHotKey(Handle,CalibrationHotkey);hotkeyRegistered=false;}
    }
    void CancelCalibration()
    {
        calibrationSession.Cancel();ReleaseCalibrationHotkey();if(!Running)SetLocked(false);
    }
    protected override void WndProc(ref Message m)
    {
        if(m.Msg==0x0312&&m.WParam==(nint)CalibrationHotkey){CaptureCalibration();return;}
        base.WndProc(ref m);
    }
    protected override void OnHandleDestroyed(EventArgs e)
    {
        ReleaseCalibrationHotkey();base.OnHandleDestroyed(e);
    }
    async Task StartRun()
    {
        if(reader==null||Running||Calibrating)return;
        try
        {
            if(targets.SelectedItem is not TargetItem target)throw new InvalidOperationException("Escolha uma folha alvo.");
            State initial=reader.Snapshot();
            if(initial.Special||initial.Candidate!=0)throw new InvalidOperationException("Remova o item especial.");
            catalog.PathTo(initial.TreeId,target.Id);
            ActionKind[] required=[ActionKind.Advance,ActionKind.Reset];
            foreach(var key in required)
            {
                if(!calibration.TryGetValue(key,out var point)||point.Anchor!=initial.Anchor)throw new InvalidOperationException("Calibre os botões necessários para o item/nível atual.");Native.ScreenPoint(initial.Pid,point);
            }
            cancellation?.Dispose();cancellation=new();SetLocked(true);
            var runner=new Runner(reader,catalog,UpdateState,Status);var points=new Dictionary<ActionKind,Calibration>(calibration);
            worker=Task.Run(()=>runner.Run(initial,target.Id,points,cancellation.Token));
            string folder=await (Task<string>)worker;Log("Execução encerrada. Log: "+folder);
        }
        catch(Exception e){Status(e.Message);Log(e.Message);}
        finally{SetLocked(false);}
    }
    void Stop()
    {
        if(Calibrating){CancelCalibration();Status("Calibração cancelada. Nenhum clique enviado.");}
        cancellation?.Cancel();if(Running)Status("Parada solicitada; nenhum novo clique ou tecla.");
    }
    void Tick()
    {
        if((Native.GetAsyncKeyState(0x78)&0x8000)!=0)Stop();
        if(closing&&!Running&&!Calibrating){Close();return;}
        if(reader!=null&&!Running)RefreshState(reader.Snapshot);
    }
    public void Smoke(string output)
    {
        Connect();if(reader==null||state==null)throw new InvalidOperationException(status.Text);
        if(state.Level==91)PickTarget(30);
        if(Descendants(this).OfType<NumericUpDown>().Any())throw new InvalidOperationException("A tela ainda possui limites numéricos.");
        // Register/release on this application's own window. No key is generated.
        if(!Native.RegisterHotKey(Handle,CalibrationHotkey,0x4002,0x41))throw new InvalidOperationException("Ctrl+A indisponível para o teste de registro.");
        hotkeyRegistered=true;ReleaseCalibrationHotkey();
        Directory.CreateDirectory(output);using var image=new Bitmap(Width,Height);DrawToBitmap(image,new Rectangle(0,0,Width,Height));image.Save(Path.Combine(output,"preview.png"));
        File.WriteAllText(Path.Combine(output,"leitura_live.json"),JsonSerializer.Serialize(new{read_only_ui_smoke_test=true,no_game_input=true,ctrl_a_register_release=true,numeric_limits_removed=true,module=reader.ModulePath,image_base=$"0x{reader.Base:X}",state,leaf_options=targets.Items.Count,target=graph.Target,path=graph.Target!=0?catalog.PathTo(state.TreeId,graph.Target):[]},new JsonSerializerOptions(EventLog.Json){WriteIndented=true}));
    }
    static IEnumerable<Control> Descendants(Control parent)
    {
        foreach(Control child in parent.Controls){yield return child;foreach(var descendant in Descendants(child))yield return descendant;}
    }
    public void UnavailableStateTest(string output)
    {
        // Simulate the observation sequence; no process reader, clicks or keys.
        timer.Stop();Directory.CreateDirectory(output);
        var sample=new State(10,0x123000,64111,41,91,6387,7,31,new(){[62848]=10,[62851]=5},0,false,false,[10,20,1129,900]);
        RefreshState(()=>sample);PickTarget(30);
        if(targets.Items.Count!=16||graph.Target!=30)throw new InvalidOperationException("Valid tree was not presented.");
        using(var image=new Bitmap(Width,Height)){DrawToBitmap(image,new Rectangle(0,0,Width,Height));image.Save(Path.Combine(output,"arvore_ativa.png"));}
        calibrationSession.Begin(sample,true);SetLocked(true);
        RefreshState(()=>throw new InvalidOperationException("Abra o Conduíte e selecione uma árvore."));
        if(state!=null||graph.Current!=null||graph.Target!=0||targets.Items.Count!=0||pathLabel.Text!=""||start.Enabled||targets.Enabled||graph.CanPick||Calibrating)
            throw new InvalidOperationException("Stale tree or actions remained after observation failure.");
        using(var image=new Bitmap(Width,Height)){DrawToBitmap(image,new Rectangle(0,0,Width,Height));image.Save(Path.Combine(output,"arvore_fechada.png"));}
        RefreshState(()=>sample);PickTarget(30);
        if(graph.Current!=sample||targets.Items.Count!=16||graph.Target!=30)throw new InvalidOperationException("Tree did not recover after reopening.");
        File.WriteAllText(Path.Combine(output,"resultado.json"),JsonSerializer.Serialize(new{passed=true,tree_cleared=true,message_in_map=true,stale_target_cleared=true,actions_disabled_without_tree=true,reopening_restores_tree=true,no_game_input=true},EventLog.Json));
    }
    sealed record ProcessItem(int Pid,string Name){public override string ToString()=>$"{Pid} — {Name}";}
    sealed record TargetItem(int Id,string Label){public override string ToString()=>Label;}
}

internal sealed class GraphPanel(Catalog catalog):Panel
{
    [System.ComponentModel.DesignerSerializationVisibility(System.ComponentModel.DesignerSerializationVisibility.Hidden)]
    public State? Current {get;set;}
    [System.ComponentModel.DesignerSerializationVisibility(System.ComponentModel.DesignerSerializationVisibility.Hidden)]
    public int Target {get;set;}
    [System.ComponentModel.DesignerSerializationVisibility(System.ComponentModel.DesignerSerializationVisibility.Hidden)]
    public bool CanPick {get;set;}=true;
    [System.ComponentModel.DesignerSerializationVisibility(System.ComponentModel.DesignerSerializationVisibility.Hidden)]
    public string EmptyMessage {get;set;}="Conecte ao jogo e abra o Conduíte para visualizar uma árvore.";
    public event Action<int>? Picked;
    Dictionary<int,PointF> positions=[];
    protected override void OnPaint(PaintEventArgs e)
    {
        base.OnPaint(e);DoubleBuffered=true;BackColor=Color.FromArgb(16,35,49);positions.Clear();
        if(Current is not {} s)
        {
            TextRenderer.DrawText(e.Graphics,EmptyMessage,Font,Rectangle.Inflate(ClientRectangle,-24,-24),Color.LightSteelBlue,
                TextFormatFlags.HorizontalCenter|TextFormatFlags.VerticalCenter|TextFormatFlags.WordBreak);
            return;
        }
        var g=e.Graphics;g.SmoothingMode=SmoothingMode.AntiAlias;var t=catalog.Trees[s.TreeId];var ids=t.Nodes.Select(n=>n.Id).ToHashSet();
        var raw=catalog.Layouts.Values.FirstOrDefault(p=>ids.SetEquals(p.Keys));
        if(raw==null)
        {
            raw=[];var groups=t.Nodes.GroupBy(n=>t.Paths[n.Id].Length).ToArray();int depth=groups.Max(row=>row.Key);
            foreach(var row in groups){int j=0;foreach(var n in row)raw[n.Id]=new((++j)*600f/(row.Count()+1),row.Key*400f/(depth+1));}
        }
        float minX=raw.Values.Min(p=>p.X)-25,minY=raw.Values.Min(p=>p.Y)-25,spanX=raw.Values.Max(p=>p.X)-minX+25,spanY=raw.Values.Max(p=>p.Y)-minY+25;
        float scale=Math.Min(Math.Max(100,Width)/spanX,Math.Max(100,Height)/spanY);
        foreach(var (id,p) in raw)positions[id]=new((Width-spanX*scale)/2+(p.X-minX)*scale,(Height-spanY*scale)/2+(p.Y-minY)*scale);
        int[] path=Target!=0?catalog.PathTo(s.TreeId,Target):[];
        var edges=path.Zip(path.Skip(1)).ToHashSet();using var dark=new Pen(Color.FromArgb(82,115,135),2);using var light=new Pen(Color.Orange,3);
        foreach(var (a,b) in t.Edges)g.DrawLine(edges.Contains((a,b))?light:dark,positions[a],positions[b]);
        using var font=new Font("Segoe UI",8);using var outline=new Pen(Color.LightBlue);
        foreach(var n in t.Nodes)
        {
            var p=positions[n.Id];using var fill=new SolidBrush(n.Id==s.Current?Color.Goldenrod:n.Id==s.Active?Color.SeaGreen:n.Id==Target?Color.Chocolate:Color.SteelBlue);
            g.FillEllipse(fill,p.X-11,p.Y-11,22,22);g.DrawEllipse(outline,p.X-11,p.Y-11,22,22);
            string text=n.Id.ToString();var size=g.MeasureString(text,font);g.DrawString(text,font,Brushes.White,p.X-size.Width/2,p.Y-size.Height/2);
        }
    }
    protected override void OnMouseClick(MouseEventArgs e)
    {
        base.OnMouseClick(e);if(!CanPick||Current==null)return;
        foreach(var (id,p) in positions)if(Math.Pow(p.X-e.X,2)+Math.Pow(p.Y-e.Y,2)<225&&catalog.Trees[Current.TreeId].Leaves.Contains(id)){Picked?.Invoke(id);break;}
    }
}
