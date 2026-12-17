namespace Conduite;

internal sealed class SnapshotPendingException : InvalidOperationException
{
    public SnapshotPendingException(string message="Estado mudou durante a captura; aguardando leitura coerente."):base(message){}
}

internal sealed record NavigationView(int Pid,ulong ItemAddress,int ItemId,int Slot,uint PlayerId,ulong HostAddress,
    int Unlocked,int Phase,int Page,int Level,byte[] CurrentNodes,byte[] ActiveNodes,SortedDictionary<int,int> Counts)
{
    public bool SameItem(NavigationView b)=>Pid==b.Pid&&ItemAddress==b.ItemAddress&&ItemId==b.ItemId&&Slot==b.Slot&&PlayerId==b.PlayerId&&HostAddress==b.HostAddress;
    public bool Matches(State s)=>Pid==s.Pid&&ItemAddress==s.ItemAddress&&ItemId==s.ItemId&&Slot==s.Slot&&PlayerId==s.PlayerId&&HostAddress==s.HostAddress;
    public bool SameData(NavigationView b)=>SameItem(b)&&Unlocked==b.Unlocked&&CurrentNodes.SequenceEqual(b.CurrentNodes)&&ActiveNodes.SequenceEqual(b.ActiveNodes)&&Counts.SequenceEqual(b.Counts);
    public bool SameKey(NavigationView b)=>SameData(b)&&Phase==b.Phase&&Page==b.Page&&Level==b.Level;
}

internal sealed partial class Reader
{
    ulong Mediator()
    {
        var r=memory;ulong manager=Base+0x1c18300;uint key=r.U32(Base+0x1be887c);
        ulong count=r.U64(manager+0x28),buckets=r.U64(manager+0x10);
        if(count is <1 or >100000)throw new InvalidOperationException("Gerenciador indisponível.");
        ulong entry=r.U64(buckets+(key%count)*8);var seen=new HashSet<ulong>();
        while(entry!=0&&seen.Add(entry)&&seen.Count<=256)
        {
            if(r.U32(entry+0x20)==key)
            {
                ulong med=r.U64(entry+0x10);
                if(r.U64(med)!=Base+0x150d648)break;
                return med;
            }
            entry=r.U64(entry);
        }
        throw new InvalidOperationException("Gerenciador do Conduíte não localizado.");
    }
    public NavigationView Navigation()
    {
        lock(sync)
        {
            var a=ReadNavigation();var b=ReadNavigation();
            if(!a.SameKey(b))throw new SnapshotPendingException();
            return b;
        }
    }
    NavigationView ReadNavigation()
    {
        var r=memory;ulong med=Mediator(),item=r.U64(med+0x40);int slot=r.I32(med+0x3c),phase=r.U8(med+0x4c);
        if(item==0||slot<0||phase is not (1 or 2))throw new InvalidOperationException("Abra o Conduíte e mantenha o item selecionado.");
        if(r.U64(item)!=Base+0x157ad18)throw new InvalidOperationException("Tipo do item incompatível.");
        int itemId=r.I32(item+0xc),unlocked=r.U8(item+0x158),page=r.I32(med+0x38);
        if(!catalog.Items.ContainsKey(itemId)||unlocked is <1 or >100||page is <1 or >10)
            throw new InvalidOperationException("Níveis/página do Conduíte inconsistentes.");
        ulong run=r.U64(r.U64(Base+0x1becd78)+0x38),host=r.U64(run+0x78);
        uint playerId=r.U32(host+0x948);
        if(r.U64(host)!=Base+0x156e440||playerId==0)throw new InvalidOperationException("Personagem desconectado ou incompatível.");
        var counts=ReadInventory(host,slot,item);
        byte[] current=r.Read(item+0x160,100),active=r.Read(item+0x1c4,100);
        int level=phase==2?r.U8(r.U64(med+0x30)+0x3c0):0;
        if(phase==2&&(level<1||level>unlocked))throw new InvalidOperationException("Nível selecionado inválido.");
        if(Mediator()!=med||r.U64(med+0x40)!=item||r.U64(run+0x78)!=host||r.U32(host+0x948)!=playerId)
            throw new SnapshotPendingException();
        return new(Pid,item,itemId,slot,playerId,host,unlocked,phase,page,level,current,active,counts);
    }
    string Ascii(ulong address)
    {
        var chars=new List<char>();
        for(int i=0;i<128;i++)
        {
            byte value=memory.U8(address+(ulong)i);if(value==0)return new(chars.ToArray());
            if(value<32||value>126)break;chars.Add((char)value);
        }
        throw new InvalidOperationException("Nome de controle inválido ou sem terminador.");
    }
    // Controles AUI customizados: não são HWNDs de botões Win32.
    public Calibration Control(NavigationView expected,string name,WindowTarget window)
    {
        lock(sync)
        {
            if(!ReadNavigation().SameKey(expected))throw new SnapshotPendingException();
            ulong med=Mediator();bool pageButton=name is "Btn_Up" or "Btn_Down";
            ulong dialog=memory.U64(med+(expected.Phase==2?0x30UL:pageButton?0x20UL:0x28UL));
            // FUN_141163cd0 altera AString do nome em dialogo+0x80.
            string dialogName=Ascii(memory.U64(dialog+0x80));
            string required=expected.Phase==2?"Win_MedalRandom":pageButton?"Win_MedalMainSub":"Win_MedalLvl"+expected.Page;
            if((expected.Phase==2?!dialogName.StartsWith(required,StringComparison.Ordinal):dialogName!=required)||memory.U8(dialog+0xd8)==0)
                throw new InvalidOperationException("Diálogo esperado indisponível: "+required);
            ulong table=dialog+0x288,buckets=memory.U64(table+0x10),count=memory.U64(table+0x28);
            if(count is <1 or >100000)throw new InvalidOperationException("Tabela de controles inválida.");
            uint hash=0;foreach(char c in name)hash=unchecked(hash*31+c);
            ulong entry=memory.U64(buckets+(hash%count)*8),control=0;var seen=new HashSet<ulong>();
            while(entry!=0&&seen.Add(entry)&&seen.Count<=256)
            {
                if(Ascii(memory.U64(entry+0x10))==name){control=memory.U64(entry+8);break;}
                entry=memory.U64(entry);
            }
            if(control==0||memory.U64(control+0x18)!=dialog||Ascii(memory.U64(control+0x28))!=name)
                throw new InvalidOperationException("Controle não localizado: "+name);
            if(memory.U8(control+0xa8)==0)throw new SnapshotPendingException("Controle temporariamente indisponível: "+name);
            int x=memory.I32(dialog+0xe0)+memory.I32(control+0xb4),y=memory.I32(dialog+0xe4)+memory.I32(control+0xb8);
            int width=memory.I32(control+0xbc),height=memory.I32(control+0xc0);
            if(width is <1 or >4096||height is <1 or >4096||x<0||y<0||x+width>window.Width||y+height>window.Height)
                throw new InvalidOperationException("Geometria do controle fora da janela: "+name);
            var point=new Calibration(x+width/2,y+height/2,window.Width,window.Height,$"{expected.ItemId}:{expected.Level}",window.Handle);
            if(!ReadNavigation().SameKey(expected)||memory.U64(control+0x18)!=dialog||memory.U8(dialog+0xd8)==0||memory.U8(control+0xa8)==0
                ||x!=memory.I32(dialog+0xe0)+memory.I32(control+0xb4)||y!=memory.I32(dialog+0xe4)+memory.I32(control+0xb8)
                ||width!=memory.I32(control+0xbc)||height!=memory.I32(control+0xc0))throw new SnapshotPendingException();
            return point;
        }
    }
    // FUN_1409880b0: mapa de dialogo -> callback em UI+0x1070.
    // O callback identifica ação, slot e nível; o simples aparecimento de uma caixa não basta.
    public bool HasQuestion()=>Confirmation(null,ActionKind.Wait);
    public object[] InspectQuestions()
    {
        lock(sync)
        {
            ulong run=memory.U64(memory.U64(Base+0x1becd78)+0x38),uiState=memory.U64(run+0x30),ui=memory.U64(uiState+0x10),head=memory.U64(ui+0x1070);
            var todo=new Stack<ulong>();todo.Push(memory.U64(head+8));var seen=new HashSet<ulong>();var result=new List<object>();
            while(todo.Count>0)
            {
                ulong node=todo.Pop();if(node==head||node==0||memory.U8(node+0x19)!=0)continue;
                if(!seen.Add(node)||seen.Count>128)throw new InvalidOperationException("Mapa de confirmações inconsistente.");
                todo.Push(memory.U64(node));todo.Push(memory.U64(node+0x10));
                ulong dialog=memory.U64(node+0x20),callback=memory.U64(node+0x28);
                result.Add(new{dialog=$"0x{dialog:X}",dialog_name=dialog==0?null:Ascii(memory.U64(dialog+0x80)),dialog_vtable_rva=dialog==0?null:$"0x{memory.U64(dialog)-Base:X}",visible=dialog!=0&&memory.U8(dialog+0xd8)!=0,
                    callback=$"0x{callback:X}",callback_vtable_rva=callback==0?null:$"0x{memory.U64(callback)-Base:X}",slot=callback==0?(int?)null:memory.I32(callback+8),
                    level=callback==0?(int?)null:memory.I32(callback+0xc),parameter=callback==0?(int?)null:memory.I32(callback+0x10)});
            }
            return result.ToArray();
        }
    }
    public bool Confirmation(State? expected,ActionKind action)
    {
        lock(sync)
        {
            ulong run=memory.U64(memory.U64(Base+0x1becd78)+0x38),uiState=memory.U64(run+0x30);
            if(memory.I32(uiState+0x18)!=1)throw new InvalidOperationException("Interface do jogo indisponível.");
            ulong ui=memory.U64(uiState+0x10),head=memory.U64(ui+0x1070);
            var todo=new Stack<ulong>();todo.Push(memory.U64(head+8));var seen=new HashSet<ulong>();int found=0;
            while(todo.Count>0)
            {
                ulong node=todo.Pop();if(node==head||node==0||memory.U8(node+0x19)!=0)continue;
                if(!seen.Add(node)||seen.Count>128)throw new InvalidOperationException("Mapa de confirmações inconsistente.");
                todo.Push(memory.U64(node));todo.Push(memory.U64(node+0x10));
                ulong dialog=memory.U64(node+0x20),callback=memory.U64(node+0x28);
                if(dialog==0||memory.U8(dialog+0xd8)==0)continue;
                // O template real MsgBox_ usa CDlgBase; CDlgMessageBox e outro
                // tipo existente no binario, mas nao e a instancia observada.
                bool recognizedDialog=memory.U64(dialog)==Base+0x1498fd8
                    ||memory.U64(dialog)==Base+0x142e4e8&&Ascii(memory.U64(dialog+0x80)).StartsWith("MsgBox_",StringComparison.Ordinal);
                if(expected!=null&&(!recognizedDialog||callback==0
                    ||memory.U64(callback)!=Base+(action==ActionKind.Reset?0x14350e0UL:0x14350a8UL)
                    ||memory.I32(callback+8)!=expected.Slot||memory.I32(callback+0xc)!=expected.Level
                    ||memory.I32(callback+0x10)!=(action==ActionKind.Reset?0:expected.Current)))
                    throw new InvalidOperationException("Pergunta inesperada no jogo; nenhuma confirmação enviada.");
                found++;
            }
            if(found>1)throw new InvalidOperationException("Mais de uma pergunta pendente; confira o jogo.");
            return found==1;
        }
    }
}
