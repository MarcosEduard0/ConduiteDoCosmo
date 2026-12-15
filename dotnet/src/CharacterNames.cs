using System.Text;

namespace Conduite;

// Adaptado de RemontarPT.Core/CharacterNames.cs, sem dependencia entre projetos.
internal static class CharacterNames
{
    private static readonly Encoding Utf16 = new UnicodeEncoding(false, false, true);

    public static string? Decode(byte[] bytes)
    {
        if (bytes.Length is < 2 or > 128 || bytes.Length % 2 != 0) return null;
        int end = -1;
        for (int i = 0; i < bytes.Length; i += 2)
            if (bytes[i] == 0 && bytes[i + 1] == 0) { end = i; break; }
        if (end <= 0) return null;
        try
        {
            string name = Utf16.GetString(bytes, 0, end);
            return string.IsNullOrWhiteSpace(name) || name.Any(char.IsControl) ? null : name;
        }
        catch (DecoderFallbackException) { return null; }
    }
}

internal sealed record ProcessItem(int Pid, long? CreationTime, string? CharacterName)
{
    public override string ToString() => string.IsNullOrWhiteSpace(CharacterName) ? $"PID {Pid}" : CharacterName;
}
