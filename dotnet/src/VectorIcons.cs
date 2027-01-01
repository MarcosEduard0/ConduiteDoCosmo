using System.Drawing.Drawing2D;

namespace Conduite;

public enum ButtonIcon
{
    None,
    RefreshCw,
    Copy
}

/// <summary>Ícones de contorno em uma grade de 24 unidades, sem fundo ou imagens.</summary>
public static class VectorIcons
{
    public static void Draw(Graphics graphics, ButtonIcon icon, RectangleF bounds, Color color)
    {
        if (icon == ButtonIcon.None || bounds.Width <= 0 || bounds.Height <= 0) return;

        var state = graphics.Save();
        try
        {
            float size = Math.Min(bounds.Width, bounds.Height);
            graphics.TranslateTransform(bounds.X + (bounds.Width - size) / 2f,
                bounds.Y + (bounds.Height - size) / 2f);
            graphics.ScaleTransform(size / 24f, size / 24f);
            graphics.SmoothingMode = SmoothingMode.AntiAlias;
            using var pen = new Pen(color, 2f)
            {
                StartCap = LineCap.Round,
                EndCap = LineCap.Round,
                LineJoin = LineJoin.Round
            };
            if (icon == ButtonIcon.RefreshCw) DrawRefreshCw(graphics, pen);
            else if (icon == ButtonIcon.Copy) DrawCopy(graphics, pen);
        }
        finally { graphics.Restore(state); }
    }

    private static void DrawCopy(Graphics graphics, Pen pen)
    {
        using var path = new GraphicsPath();
        path.AddArc(8, 8, 4, 4, 180, 90);
        path.AddArc(18, 8, 4, 4, 270, 90);
        path.AddArc(18, 18, 4, 4, 0, 90);
        path.AddArc(8, 18, 4, 4, 90, 90);
        path.CloseFigure();
        path.StartFigure();
        path.AddBezier(4, 16, 2.9f, 16, 2, 15.1f, 2, 14);
        path.AddLine(2, 14, 2, 4);
        path.AddBezier(2, 4, 2, 2.9f, 2.9f, 2, 4, 2);
        path.AddLine(4, 2, 14, 2);
        path.AddBezier(14, 2, 15.1f, 2, 16, 2.9f, 16, 4);
        graphics.DrawPath(pen, path);
    }

    private static void DrawRefreshCw(Graphics graphics, Pen pen)
    {
        // Duas setas em sentido horário, com pontas abertas e o mesmo traço dos arcos.
        using var path = new GraphicsPath();
        path.AddBezier(21, 12, 21, 7.03f, 16.97f, 3, 12, 3);
        path.AddBezier(12, 3, 9.42f, 3, 6.96f, 4.03f, 5.14f, 5.86f);
        path.AddLine(5.14f, 5.86f, 3, 8);
        path.StartFigure();
        path.AddLines([new PointF(3, 3), new PointF(3, 8), new PointF(8, 8)]);
        path.StartFigure();
        path.AddBezier(3, 12, 3, 16.97f, 7.03f, 21, 12, 21);
        path.AddBezier(12, 21, 14.58f, 21, 17.04f, 19.97f, 18.86f, 18.14f);
        path.AddLine(18.86f, 18.14f, 21, 16);
        path.StartFigure();
        path.AddLines([new PointF(16, 16), new PointF(21, 16), new PointF(21, 21)]);
        graphics.DrawPath(pen, path);
    }
}
