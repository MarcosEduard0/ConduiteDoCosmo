using System.ComponentModel;

namespace Conduite;

/// <summary>Botão de ícone vetorial: tamanho lógico, centralização e cor definidos aqui.</summary>
internal sealed class IconButton : ModernButton
{
    private ButtonIcon glyph;
    private int iconSize = 18;

    public IconButton()
    {
        SetStyle(ControlStyles.OptimizedDoubleBuffer | ControlStyles.ResizeRedraw, true);
    }

    [DefaultValue(ButtonIcon.None)]
    public ButtonIcon Glyph
    {
        get => glyph;
        set { if (glyph == value) return; glyph = value; Invalidate(); }
    }

    /// <summary>Lado do ícone a 96 DPI; acompanha a escala do monitor.</summary>
    [DefaultValue(18)]
    public int IconSize
    {
        get => iconSize;
        set
        {
            ArgumentOutOfRangeException.ThrowIfLessThan(value, 1);
            if (iconSize == value) return;
            iconSize = value;
            Invalidate();
        }
    }

    protected override void OnPaint(PaintEventArgs e)
    {
        base.OnPaint(e);
        float size = IconSize * DeviceDpi / 96f;
        var bounds = new RectangleF((ClientSize.Width - size) / 2f,
            (ClientSize.Height - size) / 2f, size, size);
        // A cor acompanha ForeColor; o estado desabilitado também respeita fundos escuros.
        Color color = Enabled ? ForeColor : Color.FromArgb(
            (ForeColor.R + BackColor.R) / 2,
            (ForeColor.G + BackColor.G) / 2,
            (ForeColor.B + BackColor.B) / 2);
        VectorIcons.Draw(e.Graphics, Glyph, bounds, color);
    }
}
