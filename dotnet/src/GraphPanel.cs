using System.ComponentModel;
using System.Drawing.Drawing2D;

namespace Conduite;

internal sealed class GraphPanel:Panel
{
    readonly Catalog catalog;readonly Image backdrop;readonly Dictionary<int,PointF> positions=[];
    [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]public State? Current {get;set;}
    [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]public int Target {get;set;}
    [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]public bool CanPick {get;set;}=true;
    [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]public string EmptyMessage {get;set;}="Conecte ao jogo e abra o Conduíte para visualizar uma árvore.";
    public event Action<int>? Picked;
    public GraphPanel(Catalog catalog)
    {
        this.catalog=catalog;DoubleBuffered=true;BackColor=VisualTheme.Background;Cursor=Cursors.Hand;SetStyle(ControlStyles.ResizeRedraw,true);
        using var stream=typeof(GraphPanel).Assembly.GetManifestResourceStream("ConduiteDoCosmo.assets.fundo.png")??throw new InvalidOperationException("Imagem fundo.png ausente.");
        using var image=Image.FromStream(stream);backdrop=new Bitmap(image);
    }
    protected override void OnPaintBackground(PaintEventArgs e)
    {
        e.Graphics.Clear(VisualTheme.Background);if(Width<1||Height<1)return;
        float scale=Math.Max((float)Width/backdrop.Width,(float)Height/backdrop.Height),w=backdrop.Width*scale,h=backdrop.Height*scale;
        e.Graphics.DrawImage(backdrop,(Width-w)/2,(Height-h)/2,w,h);
        using var tint=new SolidBrush(Color.FromArgb(194,2,22,39));e.Graphics.FillRectangle(tint,ClientRectangle);
    }
    public Dictionary<int,PointF> FitPositions()
    {
        var result=new Dictionary<int,PointF>();if(Current is not {} s)return result;
        var t=catalog.Trees[s.TreeId];var ids=t.Nodes.Select(n=>n.Id).ToHashSet();
        var raw=catalog.Layouts.Values.FirstOrDefault(p=>ids.SetEquals(p.Keys));
        if(raw==null)
        {
            var paths=TreeTopology.ReachablePaths(t);
            raw=[];var groups=t.Nodes.GroupBy(n=>paths.TryGetValue(n.Id,out var p)?p.Length:0).ToArray();int depth=groups.Max(row=>row.Key);
            foreach(var row in groups){int j=0;foreach(var n in row)raw[n.Id]=new((++j)*600f/(row.Count()+1),row.Key*400f/(depth+1));}
        }
        float minX=raw.Values.Min(p=>p.X),minY=raw.Values.Min(p=>p.Y),spanX=Math.Max(1,raw.Values.Max(p=>p.X)-minX),spanY=Math.Max(1,raw.Values.Max(p=>p.Y)-minY);
        float scale=Math.Min(Math.Max(1,Width-64)/spanX,Math.Max(1,Height-64)/spanY);
        foreach(var (id,p) in raw)result[id]=new((Width-spanX*scale)/2+(p.X-minX)*scale,(Height-spanY*scale)/2+(p.Y-minY)*scale);
        return result;
    }
    protected override void OnPaint(PaintEventArgs e)
    {
        base.OnPaint(e);positions.Clear();var g=e.Graphics;g.SmoothingMode=SmoothingMode.AntiAlias;
        if(Current is not {} s)
        {
            TextRenderer.DrawText(g,EmptyMessage,Font,Rectangle.Inflate(ClientRectangle,-30,-30),VisualTheme.Muted,TextFormatFlags.HorizontalCenter|TextFormatFlags.VerticalCenter|TextFormatFlags.WordBreak);return;
        }
        foreach(var (id,p) in FitPositions())positions[id]=p;
        var tree=catalog.Trees[s.TreeId];var reachable=TreeTopology.ReachablePaths(tree);
        int[] route=reachable.GetValueOrDefault(s.Current,[]);var travelled=route.Zip(route.Skip(1)).ToHashSet();
        using var edge=new Pen(Color.FromArgb(75,176,221),1.7f);using var walked=new Pen(VisualTheme.Yellow,3.3f);
        foreach(var (a,b) in tree.Edges)g.DrawLine(travelled.Contains((a,b))?walked:edge,positions[a],positions[b]);
        float r=Math.Clamp(Math.Min(Width,Height)/36f,10,15);using var font=new Font("Segoe UI",r<12?8:9,FontStyle.Bold);
        foreach(var n in tree.Nodes)
        {
            var p=positions[n.Id];bool current=n.Id==s.Current,active=n.Id==s.Active,target=n.Id==Target;
            Color fill=current?VisualTheme.Yellow:active?Color.FromArgb(28,142,91):target?Color.FromArgb(220,109,10):!reachable.ContainsKey(n.Id)?Color.FromArgb(67,76,86):Color.FromArgb(16,106,157);
            if(current){using var glow=new SolidBrush(Color.FromArgb(35,255,218,63));g.FillEllipse(glow,p.X-r-6,p.Y-r-6,2*r+12,2*r+12);}
            using var brush=new SolidBrush(fill);g.FillEllipse(brush,p.X-r,p.Y-r,2*r,2*r);
            using var outline=new Pen(target?VisualTheme.Orange:Color.FromArgb(120,213,249),target?2.6f:1.2f);g.DrawEllipse(outline,p.X-r,p.Y-r,2*r,2*r);
            if(active){using var ring=new Pen(VisualTheme.Green,2);g.DrawEllipse(ring,p.X-r-3,p.Y-r-3,2*r+6,2*r+6);}
            TextRenderer.DrawText(g,n.Id.ToString(),font,new Rectangle((int)(p.X-r),(int)(p.Y-r),(int)(2*r),(int)(2*r)),current?VisualTheme.Background:Color.White,TextFormatFlags.HorizontalCenter|TextFormatFlags.VerticalCenter|TextFormatFlags.NoPadding);
        }
    }
    protected override void OnMouseClick(MouseEventArgs e)
    {
        base.OnMouseClick(e);if(!CanPick||Current==null)return;
        foreach(var (id,p) in positions)if(Math.Pow(p.X-e.X,2)+Math.Pow(p.Y-e.Y,2)<256){Picked?.Invoke(id);break;}
    }
    protected override void Dispose(bool disposing){if(disposing)backdrop.Dispose();base.Dispose(disposing);}
}
