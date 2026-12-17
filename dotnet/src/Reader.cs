using System.Diagnostics;
using System.Reflection.PortableExecutable;
using System.Security.Cryptography;
using System.Text.Json;

namespace Conduite;

internal sealed partial class Reader:IDisposable
{
    readonly IRemoteMemory memory;
    readonly Catalog catalog;
    readonly object sync=new();
    public int Pid {get;}
    public ulong Base {get;}
    public string ModulePath {get;}="simulated";
    public Reader(int pid,Catalog catalog)
    {
        this.catalog=catalog;Pid=pid;
        using var p=Process.GetProcessById(pid);
        var module=p.MainModule??throw new InvalidOperationException("Módulo principal indisponível.");
        Base=(ulong)module.BaseAddress;ModulePath=module.FileName;
        byte[] disk=File.ReadAllBytes(ModulePath);
        using var pe=new PEReader(new MemoryStream(disk,false));
        var profile=Assets.Load("client_profile.json");
        if(pe.PEHeaders.CoffHeader.Machine!=Machine.Amd64||pe.PEHeaders.PEHeader?.Magic!=PEMagic.PE32Plus||module.ModuleMemorySize!=profile.GetProperty("image_size").GetInt32())
            throw new InvalidOperationException("Perfil exige o cliente x64 da versão analisada.");
        var expected=profile.GetProperty("sections").EnumerateArray().ToArray();
        var sections=pe.PEHeaders.SectionHeaders;
        if(sections.Length!=expected.Length)throw new InvalidOperationException("Seções PE incompatíveis.");
        for(int i=0;i<sections.Length;i++)
        {
            var s=sections[i];var e=expected[i];
            string hash=Convert.ToHexStringLower(SHA256.HashData(disk.AsSpan(s.PointerToRawData,s.SizeOfRawData)));
            if(s.Name!=e.GetProperty("name").GetString()||s.VirtualAddress!=e.GetProperty("rva").GetInt32()||s.VirtualSize!=e.GetProperty("virtual_size").GetInt32()||s.SizeOfRawData!=e.GetProperty("raw_size").GetInt32()||hash!=e.GetProperty("sha256").GetString())
                throw new InvalidOperationException("Seções do cliente diferem da versão validada. Perfil bloqueado.");
        }
        memory=new RemoteMemory(pid);
        try
        {
            foreach(var g in profile.GetProperty("code_guards").EnumerateArray())
            {
                byte[] bytes=Convert.FromHexString(g.GetProperty("hex").GetString()!);
                if(!memory.Read(Base+g.GetProperty("rva").GetUInt64(),bytes.Length).SequenceEqual(bytes))throw new InvalidOperationException("Código em memória difere do perfil.");
            }
        }
        catch{memory.Dispose();throw;}
    }
    internal Reader(int pid,ulong imageBase,Catalog catalog,IRemoteMemory memory){Pid=pid;Base=imageBase;this.catalog=catalog;this.memory=memory;}
    public void Dispose(){lock(sync)memory.Dispose();}
    public State Snapshot()
    {
        lock(sync)
        {
            var first=ReadState();var second=ReadState();
            if(!first.SameKey(second))throw new SnapshotPendingException();
            return second;
        }
    }
    // Mesmo host/RVAs do perfil beta validado no RemontarPT; nome e opcional.
    // Nao depende de abrir a janela do Conduite nem de existir uma PT.
    public string? TryReadCharacterName()
    {
        lock(sync)
        {
            try
            {
                ulong Host() => memory.U64(memory.U64(memory.U64(Base+0x1becd78)+0x38)+0x78);
                ulong host=Host();
                if(memory.U64(host)!=Base+0x156e440)return null;
                uint id=memory.U32(host+0x948);
                if(id==0)return null;
                ulong pointer=memory.U64(host+0xd48);
                var bytes=new List<byte>(128);
                for(int i=0;i<64;i++)
                {
                    byte[] unit=memory.Read(pointer+(ulong)i*2,2);
                    if(unit.Length!=2)return null;
                    bytes.AddRange(unit);
                    if(unit[0]==0&&unit[1]==0)break;
                }
                if(Host()!=host||memory.U32(host+0x948)!=id||memory.U64(host+0xd48)!=pointer)return null;
                return CharacterNames.Decode(bytes.ToArray());
            }
            catch(Exception ex) when(ex is InvalidOperationException or System.ComponentModel.Win32Exception)
            { return null; }
        }
    }
    State ReadState()
    {
        var r=memory;ulong b=Base,med=Mediator();
        ulong item=r.U64(med+0x40),dialog=r.U64(med+0x30);int slot=r.I32(med+0x3c);
        if(item==0||slot<0||dialog==0||r.U8(med+0x4c)!=2)throw new InvalidOperationException("Abra o Conduíte e selecione uma árvore.");
        if(r.U64(item)!=b+0x157ad18||r.U64(dialog)!=b+0x1434dc0)throw new InvalidOperationException("Tipo de item/janela incompatível.");
        int itemId=(int)r.U32(item+0xc),level=r.U8(dialog+0x3c0);
        if(!catalog.Items.ContainsKey(itemId)||level<1||level>r.U8(item+0x158))throw new InvalidOperationException("Item/nível selecionado inválido.");
        Tree tree=catalog.TreeFor(itemId,level);ulong config=r.U64(dialog+0x3c8);
        if(r.U32(config)!=tree.Id||r.I32(dialog+0x390)!=slot)throw new InvalidOperationException("Configuração em memória difere do catálogo.");
        int current=r.U8(item+0x15f+(ulong)level),active=r.U8(item+0x1c3+(ulong)level);
        if(!tree.Nodes.Any(n=>n.Id==current)||(active!=0&&!tree.Attributes.Contains(active)))throw new InvalidOperationException("Nó fora da configuração.");
        ulong game=r.U64(b+0x1becd78),run=r.U64(game+0x38),host=r.U64(run+0x78);
        var counts=ReadInventory(host,slot,item);
        ulong movement=r.U64(dialog+0x3d0),gfx=movement!=0?r.U64(movement+8):0;
        bool animating=gfx!=0&&r.U8(gfx+0xa8)!=0;
        int candidate=r.U8(dialog+0x3c1);ulong special=r.U64(dialog+0x3a0);
        bool specialPresent=special!=0&&r.U64(special+0x148)!=0;
        byte[] rawPosition=r.Read(dialog+0xe0,16);int[] position=Enumerable.Range(0,4).Select(i=>BitConverter.ToInt32(rawPosition,i*4)).ToArray();
        uint playerId=r.U32(host+0x948);
        if(r.U64(med+0x40)!=item||r.U8(dialog+0x3c0)!=level||r.U8(item+0x15f+(ulong)level)!=current
            ||r.U8(item+0x1c3+(ulong)level)!=active||r.U64(run+0x78)!=host||r.U32(host+0x948)!=playerId)
            throw new SnapshotPendingException();
        return new(Pid,item,itemId,slot,level,tree.Id,current,active,counts,candidate,animating,specialPresent,position,playerId,host);
    }
    SortedDictionary<int,int> ReadInventory(ulong host,int slot,ulong item)
    {
        var r=memory;ulong inventory=r.U64(host+0x1d68),slots=r.U64(inventory+0x18);uint size=r.U32(inventory+0x20);
        if(size is <1 or >4096||slot>=size)throw new InvalidOperationException("Inventário inconsistente.");
        byte[] pointers=r.Read(slots,checked((int)size*8));
        if(BitConverter.ToUInt64(pointers,slot*8)!=item)throw new InvalidOperationException("Item selecionado mudou de posição.");
        var counts=new SortedDictionary<int,int>();foreach(int id in State.AdvanceIds.Concat(State.ResetIds))counts[id]=0;
        for(int i=0;i<size;i++)
        {
            ulong ptr=BitConverter.ToUInt64(pointers,i*8);if(ptr==0)continue;
            byte[] raw=r.Read(ptr,24);int kind=BitConverter.ToInt32(raw,12);
            if(!counts.ContainsKey(kind))continue;uint amount=BitConverter.ToUInt32(raw,20);
            if(amount>2_000_000_000)throw new InvalidOperationException("Quantidade inválida.");
            counts[kind]=checked(counts[kind]+(int)amount);
        }
        if(r.U64(host+0x1d68)!=inventory||r.U64(inventory+0x18)!=slots||r.U32(inventory+0x20)!=size||r.U64(slots+(ulong)slot*8)!=item)
            throw new SnapshotPendingException();
        return counts;
    }
}
