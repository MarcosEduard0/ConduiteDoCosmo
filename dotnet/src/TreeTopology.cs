namespace Conduite;

internal static class TreeTopology
{
    // Recalcular pelas arestas reais: o extrator também registra caminhos [8]
    // para pontos isolados; existir em Tree.Paths não prova alcance pela raiz.
    public static Dictionary<int,int[]> ReachablePaths(Tree tree)
    {
        var ids=tree.Nodes.Select(n=>n.Id).ToHashSet();
        if(!ids.Contains(1)||ids.Count!=tree.Nodes.Length||ids.Any(id=>id<1))
            throw new InvalidOperationException("Árvore sem raiz válida ou com IDs duplicados.");
        if(tree.Edges.Any(e=>!ids.Contains(e.From)||!ids.Contains(e.To))||tree.Edges.Distinct().Count()!=tree.Edges.Length)
            throw new InvalidOperationException("Arestas inválidas no catálogo; execução bloqueada.");
        var children=tree.Edges.ToLookup(e=>e.From,e=>e.To);
        var paths=new Dictionary<int,int[]>{{1,[1]}};var queue=new Queue<int>();queue.Enqueue(1);
        while(queue.Count>0)
        {
            int from=queue.Dequeue();
            foreach(int to in children[from])
            {
                if(paths.ContainsKey(to))throw new InvalidOperationException("Ciclo ou múltiplos caminhos no trecho alcançável da árvore.");
                paths[to]=[..paths[from],to];queue.Enqueue(to);
            }
        }
        return paths;
    }
}
