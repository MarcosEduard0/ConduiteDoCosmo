using System.Text.Json;

namespace Conduite;

internal static class Assets
{
    public static JsonElement Load(string name)
    {
        var assembly=typeof(Assets).Assembly;
        using var stream=assembly.GetManifestResourceStream("ConduiteDoCosmo.assets."+name)
            ?? throw new InvalidOperationException("Recurso ausente: "+name);
        using var doc=JsonDocument.Parse(stream);
        return doc.RootElement.Clone();
    }
}

internal record Node(int Id,int Child,int Addon,double Value);
internal record Tree(int Id,Node[] Nodes,int[] Leaves,HashSet<int> Attributes,
    Dictionary<int,int[]> Paths,(int From,int To)[] Edges,string[] Errors);
internal sealed class Catalog
{
    public Dictionary<int,(string Name,int Config)> Items {get;}=[];
    public Dictionary<int,Dictionary<int,int>> Configs {get;}=[];
    public Dictionary<int,Tree> Trees {get;}=[];
    public Dictionary<int,string> Addons {get;}=[];
    public Dictionary<string,Dictionary<int,PointF>> Layouts {get;}=[];
    public Catalog()
    {
        var tables=Assets.Load("conduite_extraido.json").GetProperty("tables");
        foreach(var x in tables.GetProperty("camp_token_essence_array").EnumerateArray())
            Items[x.GetProperty("id").GetInt32()]=(x.GetProperty("name").GetString()!,x.GetProperty("camp_token_id").GetInt32());
        foreach(var x in tables.GetProperty("camp_token_config_array").EnumerateArray())
            Configs[x.GetProperty("id").GetInt32()]=x.GetProperty("levels").EnumerateArray().ToDictionary(l=>l.GetProperty("level").GetInt32(),l=>l.GetProperty("tree_id").GetInt32());
        foreach(var x in tables.GetProperty("equipment_addon_referenced").EnumerateArray())
            Addons[x.GetProperty("id").GetInt32()]=x.GetProperty("name").GetString()!;
        foreach(var x in tables.GetProperty("camp_token_tree_config_array").EnumerateArray())
        {
            int id=x.GetProperty("id").GetInt32();
            Trees[id]=new(id,x.GetProperty("nodes").EnumerateArray().Select(n=>new Node(n.GetProperty("id").GetInt32(),n.GetProperty("child").GetInt32(),n.GetProperty("addon_id").GetInt32(),n.GetProperty("addon_level").GetDouble())).ToArray(),
                x.GetProperty("leaf_ids").EnumerateArray().Select(n=>n.GetInt32()).ToArray(),
                x.GetProperty("attribute_node_ids").EnumerateArray().Select(n=>n.GetInt32()).ToHashSet(),
                x.GetProperty("paths").EnumerateObject().ToDictionary(p=>int.Parse(p.Name),p=>p.Value.EnumerateArray().Select(n=>n.GetInt32()).ToArray()),
                x.GetProperty("edges").EnumerateArray().Select(e=>(e[0].GetInt32(),e[1].GetInt32())).ToArray(),
                x.GetProperty("validation_errors").EnumerateArray().Select(e=>e.ToString()).ToArray());
        }
        foreach(var f in Assets.Load("interface_extraida.json").GetProperty("files").EnumerateArray())
        {
            string file=f.GetProperty("file").GetString()!;
            if(!file.StartsWith("medal_random"))continue;
            var points=new Dictionary<int,PointF>();
            foreach(var c in f.GetProperty("controls").EnumerateArray())
            {
                string name=c.GetProperty("name").GetString()!;
                if(name.StartsWith("Img_")&&int.TryParse(name[4..],out int id))
                    points[id]=new((float)(c.GetProperty("x").GetDouble()+c.GetProperty("width").GetDouble()/2),(float)(c.GetProperty("y").GetDouble()+c.GetProperty("height").GetDouble()/2));
            }
            Layouts[file]=points;
        }
    }
    public Tree TreeFor(int item,int level)
    {
        if(!Items.TryGetValue(item,out var i)||!Configs[i.Config].TryGetValue(level,out int id))throw new InvalidOperationException("Item/nível ausente no catálogo.");
        var t=Trees[id];TreeTopology.ReachablePaths(t);return t;
    }
    public int[] PathTo(int tree,int target)
    {
        var paths=TreeTopology.ReachablePaths(Trees[tree]);
        if(!paths.TryGetValue(target,out var path))throw new InvalidOperationException($"Nó {target} sem caminho a partir da raiz; escolha um ponto alcançável.");return path;
    }
    public string Label(int tree,int id)
    {
        var n=Trees[tree].Nodes.Single(n=>n.Id==id);return $"Nó {id}: {Addons.GetValueOrDefault(n.Addon,"Atributo")} · valor {n.Value}";
    }
}

internal sealed record State(int Pid,ulong ItemAddress,int ItemId,int Slot,int Level,int TreeId,int Current,int Active,
    SortedDictionary<int,int> Counts,int Candidate,bool Animating,bool Special,int[] Position,uint PlayerId=0,ulong HostAddress=0)
{
    public static readonly int[] AdvanceIds=[62848,65701,73460,79071];
    public static readonly int[] ResetIds=[62851,65703,73461,79072];
    public long Advances=>AdvanceIds.Sum(i=>(long)Counts.GetValueOrDefault(i));
    public long Resets=>ResetIds.Sum(i=>(long)Counts.GetValueOrDefault(i));
    public bool SameIdentity(State b)=>Pid==b.Pid&&PlayerId==b.PlayerId&&HostAddress==b.HostAddress&&ItemAddress==b.ItemAddress&&ItemId==b.ItemId&&Slot==b.Slot&&Level==b.Level&&TreeId==b.TreeId;
    public bool SameKey(State b)=>SameIdentity(b)&&Current==b.Current&&Active==b.Active&&Candidate==b.Candidate&&Animating==b.Animating&&Special==b.Special&&Position.SequenceEqual(b.Position)&&Counts.SequenceEqual(b.Counts);
    public string Anchor=>$"{ItemId}:{Level}:{string.Join(',',Position)}";
}
internal sealed record RunPolicy(double Timeout=15,double Settle=2.5)
{
    public void Validate()
    {
        if(Settle<2||Timeout<=Settle+1)throw new InvalidOperationException("Espera/timeout de confirmação inválidos.");
    }
}
internal enum ActionKind { Wait,Advance,Reset,Stop,Convert }
internal sealed record Pending(ActionKind Action,State Before,double Sent);
internal sealed class Planner
{
    readonly Catalog catalog;
    readonly State initial;
    readonly int target;
    readonly RunPolicy policy;
    readonly int[] path;
    double changed;
    State last;
    public Planner(Catalog catalog,State initial,int target,RunPolicy policy,double now)
    {
        policy.Validate();this.catalog=catalog;this.initial=initial;this.target=target;this.policy=policy;
        path=catalog.PathTo(initial.TreeId,target);changed=now;last=initial;
    }
    public Pending? Pending {get;private set;}
    public int Attempts {get;private set;}=1;
    public int Advances {get;private set;}
    public int Resets {get;private set;}
    public string Reason {get;private set;}="";
    public string? Outcome {get;private set;}
    public ActionKind Stop(string reason,string outcome="error") {Reason=reason;Outcome=outcome;return ActionKind.Stop;}
    public ActionKind Evaluate(State s,double time)
    {
        if(Outcome!=null)return ActionKind.Stop;
        if(!s.SameIdentity(initial))return Stop("Item, nível ou processo mudou.");
        if(!TreeTopology.ReachablePaths(catalog.Trees[s.TreeId]).ContainsKey(s.Current))return Stop("Nó atual fora do trecho alcançável do catálogo; execução interrompida.");
        if(s.Candidate!=0||s.Special)return Stop("Remova o item especial.");
        if(!s.Position.SequenceEqual(initial.Position))return Stop("A janela do Conduíte foi movida; recalibre.");
        long a=initial.Advances-s.Advances,r=initial.Resets-s.Resets;
        if(a<0||r<0)return Stop("Inventário aumentou; confira os recursos.");
        if(a>Advances||r>Resets)return Stop("Consumo fora das ações enviadas.");
        if(!s.SameKey(last)){last=s;changed=time;}
        if(Pending is {} p)
        {
            if(time-p.Sent>policy.Timeout)return Stop("Timeout: efeito da ação incerto; nenhum reenvio.");
            bool complete;
            if(p.Action==ActionKind.Advance)
            {
                complete=s.Current!=p.Before.Current&&p.Before.Advances-s.Advances==1&&s.Resets==p.Before.Resets;
                if(s.Current!=p.Before.Current&&!catalog.Trees[s.TreeId].Edges.Contains((p.Before.Current,s.Current)))return Stop("Avanço não corresponde a um filho do nó anterior.");
                if(p.Before.Advances-s.Advances is <0 or >1||s.Resets!=p.Before.Resets)return Stop("Débito inesperado no avanço.");
            }
            else
            {
                complete=s.Current==1&&p.Before.Resets-s.Resets==1&&s.Advances==p.Before.Advances;
                if(s.Active!=p.Before.Active)return Stop("Atributo ativado mudou durante o reset.");
                if(p.Before.Resets-s.Resets is <0 or >1||s.Advances!=p.Before.Advances)return Stop("Débito inesperado no reset.");
            }
            if(s.Counts.Any(k=>k.Value>p.Before.Counts.GetValueOrDefault(k.Key)))return Stop("Quantidade de material aumentou durante a ação.");
            if(!complete||s.Animating||time-changed<policy.Settle)return ActionKind.Wait;
            Pending=null;
        }
        if(s.Animating||time-changed<policy.Settle)return ActionKind.Wait;
        if(s.Active==target)return Stop("Objetivo atingido: atributo alvo ativado.","success");
        if(s.Current==target)return catalog.Trees[s.TreeId].Leaves.Contains(target)
            ?Stop("Folha alvo atingida. Aplique Conversão de Alma manualmente.","manual_conversion")
            :Stop("Ramificação alvo atingida. Execução encerrada neste nó.","branch_reached");
        if(s.Advances<1)return Stop("Panaceias esgotadas.","resources");
        if(s.Resets<1)return Stop("Elixires de Separação de Almas esgotados.","resources");
        return path.Contains(s.Current)?ActionKind.Advance:ActionKind.Reset;
    }
    public void Sent(ActionKind action,State s,double time)
    {
        if(Pending!=null||Outcome!=null||action is not (ActionKind.Advance or ActionKind.Reset))throw new InvalidOperationException("Operação pendente ou ação inválida.");
        if(action==ActionKind.Advance)Advances++;else{Resets++;Attempts++;}Pending=new(action,s,time);
    }
}
