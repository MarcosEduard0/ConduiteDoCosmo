namespace Conduite;

internal interface IObjectiveSelector
{
    int Select(Tree tree);
}

internal sealed class HighestEligibleAttribute : IObjectiveSelector
{
    const double ExcludedMultiple = 10;
    public int Select(Tree tree)
    {
        var paths=TreeTopology.ReachablePaths(tree);
        var candidate=tree.Nodes.Where(n=>tree.Attributes.Contains(n.Id)&&paths.ContainsKey(n.Id)
            &&double.IsFinite(n.Value)&&n.Value>0&&n.Value%ExcludedMultiple!=0)
            .OrderByDescending(n=>n.Value).ThenBy(n=>n.Id).FirstOrDefault();
        return candidate?.Id??throw new InvalidOperationException("Busca automática interrompida: nenhum atributo elegível nesta árvore (valores múltiplos exatos de 10 são excluídos).");
    }
}

internal static class TargetSelection
{
    // O padrão anterior continua exclusivo da seleção manual.
    public static int Maximum(Tree tree)
    {
        var paths=TreeTopology.ReachablePaths(tree);
        return tree.Nodes.Where(n=>tree.Leaves.Contains(n.Id)&&paths.ContainsKey(n.Id)).OrderByDescending(n=>n.Value).ThenBy(n=>n.Id).Select(n=>n.Id).First();
    }
}
