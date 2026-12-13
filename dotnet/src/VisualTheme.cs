using System.ComponentModel;
using System.Drawing.Drawing2D;
using System.Runtime.InteropServices;

namespace Conduite;

internal static class VisualTheme
{
    public static readonly Color Background=Color.FromArgb(6,19,32),Panel=Color.FromArgb(10,30,48),Input=Color.FromArgb(17,41,62);
    public static readonly Color Border=Color.FromArgb(42,100,133),Cyan=Color.FromArgb(61,200,242),Text=Color.FromArgb(234,244,252),Muted=Color.FromArgb(148,179,200);
    public static readonly Color Green=Color.FromArgb(70,224,135),Yellow=Color.FromArgb(255,210,70),Orange=Color.FromArgb(255,148,56),Red=Color.FromArgb(255,113,119);
    public static GraphicsPath Rounded(RectangleF r,float radius=9)
    {
        float d=radius*2;var p=new GraphicsPath();p.AddArc(r.X,r.Y,d,d,180,90);p.AddArc(r.Right-d,r.Y,d,d,270,90);p.AddArc(r.Right-d,r.Bottom-d,d,d,0,90);p.AddArc(r.X,r.Bottom-d,d,d,90,90);p.CloseFigure();return p;
    }
    [DllImport("dwmapi.dll")] static extern int DwmSetWindowAttribute(nint window,int attr,ref int value,int size);
    public static void DarkTitle(nint window){try{int value=1;DwmSetWindowAttribute(window,20,ref value,4);}catch(DllNotFoundException){} }
}

internal sealed class Card:Panel
{
    readonly string title;
    public Card(string title)
    {
        this.title=title;DoubleBuffered=true;BackColor=VisualTheme.Panel;Padding=new(14,48,14,14);Margin=new(0,0,0,12);
        SetStyle(ControlStyles.ResizeRedraw,true);
    }
    protected override void OnPaintBackground(PaintEventArgs e)
    {
        e.Graphics.Clear(Parent?.BackColor??VisualTheme.Background);e.Graphics.SmoothingMode=SmoothingMode.AntiAlias;
        using var shape=VisualTheme.Rounded(new RectangleF(.5f,.5f,Width-1,Height-1));using var fill=new SolidBrush(VisualTheme.Panel);e.Graphics.FillPath(fill,shape);
    }
    protected override void OnPaint(PaintEventArgs e)
    {
        base.OnPaint(e);var g=e.Graphics;g.SmoothingMode=SmoothingMode.AntiAlias;
        using var shape=VisualTheme.Rounded(new RectangleF(.5f,.5f,Width-1,Height-1));using var border=new Pen(VisualTheme.Border);
        g.DrawPath(border,shape);using var line=new Pen(Color.FromArgb(32,77,105));g.DrawLine(line,1,41,Width-2,41);
        using var font=new Font("Segoe UI",12,FontStyle.Bold);TextRenderer.DrawText(g,title,font,new Rectangle(16,10,Width-30,26),VisualTheme.Text,TextFormatFlags.Left|TextFormatFlags.VerticalCenter);
    }
}
internal sealed class ModernButton:Button
{
    bool hover;
    public ModernButton()
    {
        FlatStyle=FlatStyle.Flat;FlatAppearance.BorderSize=0;BackColor=VisualTheme.Input;ForeColor=VisualTheme.Text;Cursor=Cursors.Hand;UseVisualStyleBackColor=false;Height=38;Margin=new(2);Padding=Padding.Empty;Font=new("Segoe UI",10,FontStyle.Bold);SetStyle(ControlStyles.UserPaint|ControlStyles.OptimizedDoubleBuffer|ControlStyles.ResizeRedraw,true);
    }
    protected override void OnMouseEnter(EventArgs e){hover=true;Invalidate();base.OnMouseEnter(e);}
    protected override void OnMouseLeave(EventArgs e){hover=false;Invalidate();base.OnMouseLeave(e);}
    protected override void OnPaint(PaintEventArgs e)
    {
        var g=e.Graphics;g.SmoothingMode=SmoothingMode.AntiAlias;g.PixelOffsetMode=PixelOffsetMode.Half;g.Clear(Parent?.BackColor??VisualTheme.Background);var color=Enabled?(hover?ControlPaint.Light(BackColor,.13f):BackColor):Color.FromArgb(16,34,48);
        using var path=VisualTheme.Rounded(new RectangleF(.75f,.75f,Width-1.5f,Height-1.5f),7);using var brush=new SolidBrush(color);g.FillPath(brush,path);
        using var border=new Pen(Enabled?(Focused?VisualTheme.Cyan:VisualTheme.Border):Color.FromArgb(31,54,70),1);g.DrawPath(border,path);
        if(Text=="⟳"){DrawRefreshIcon(g,Enabled?ForeColor:Color.FromArgb(91,117,134));return;}
        var flags=TextFormatFlags.HorizontalCenter|TextFormatFlags.VerticalCenter|(Text.Contains('\n')?TextFormatFlags.WordBreak:TextFormatFlags.NoPadding);
        TextRenderer.DrawText(g,Text,Font,new Rectangle(0,0,Width,Height),Enabled?ForeColor:Color.FromArgb(91,117,134),flags);
    }
    static void DrawRefreshIcon(Graphics g,Color color)
    {
        float radius=Math.Min(g.VisibleClipBounds.Width,g.VisibleClipBounds.Height)*.22f;
        float cx=g.VisibleClipBounds.Width/2,cy=g.VisibleClipBounds.Height/2;
        var bounds=new RectangleF(cx-radius,cy-radius,radius*2,radius*2);
        using var pen=new Pen(color,2){StartCap=LineCap.Round,EndCap=LineCap.Round};
        g.DrawArc(pen,bounds,45,285);
        var end=new PointF(cx+radius*.866f,cy-radius*.5f);
        var p1=new PointF(end.X-radius*.42f,end.Y-radius*.08f);
        var p2=new PointF(end.X-radius*.10f,end.Y+radius*.38f);
        g.DrawLine(pen,end,p1);g.DrawLine(pen,end,p2);
    }
}
internal sealed class DarkCombo:ComboBox
{
    public DarkCombo()
    {
        DropDownStyle=ComboBoxStyle.DropDownList;DrawMode=DrawMode.OwnerDrawFixed;FlatStyle=FlatStyle.Flat;BackColor=VisualTheme.Input;ForeColor=VisualTheme.Text;ItemHeight=27;IntegralHeight=false;DropDownHeight=310;
    }
    protected override void OnDrawItem(DrawItemEventArgs e)
    {
        using var b=new SolidBrush((e.State&DrawItemState.Selected)!=0?Color.FromArgb(25,76,108):VisualTheme.Input);e.Graphics.FillRectangle(b,e.Bounds);
        if(e.Index>=0)TextRenderer.DrawText(e.Graphics,GetItemText(Items[e.Index]),Font,Rectangle.Inflate(e.Bounds,-8,0),VisualTheme.Text,TextFormatFlags.VerticalCenter|TextFormatFlags.EndEllipsis);
    }
}
internal sealed class ActivityStrip:Control
{
    readonly System.Windows.Forms.Timer animation=new(){Interval=35};float phase;
    bool active;
    [DesignerSerializationVisibility(DesignerSerializationVisibility.Hidden)]
    public bool Active {get=>active;set{active=value;if(value)animation.Start();else animation.Stop();Invalidate();}}
    public ActivityStrip(){Height=7;DoubleBuffered=true;animation.Tick+=(_,_)=>{phase=(phase+.018f)%1;Invalidate();};}
    protected override void OnPaint(PaintEventArgs e)
    {
        e.Graphics.Clear(VisualTheme.Panel);using var track=new SolidBrush(Color.FromArgb(22,57,77));e.Graphics.FillRectangle(track,0,0,Width,Height);
        if(active){using var fill=new SolidBrush(VisualTheme.Cyan);e.Graphics.FillRectangle(fill,(Width+90)*phase-90,0,90,Height);}
    }
    protected override void Dispose(bool disposing){if(disposing)animation.Dispose();base.Dispose(disposing);}
}
internal static class TargetSelection
{
    public static int Maximum(Tree tree)=>tree.Nodes.Where(n=>tree.Leaves.Contains(n.Id)).OrderByDescending(n=>n.Value).ThenBy(n=>n.Id).Select(n=>n.Id).First();
}
