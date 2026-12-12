from __future__ import annotations
import hashlib
import json
import struct
from pathlib import Path
from .win32 import Memory, ObservationError, main_module
from .model import Snapshot, ADVANCE_IDS, RESET_IDS


def pe_sections(data):
    if data[:2] != b'MZ': raise ObservationError('Arquivo não é PE.')
    pe = struct.unpack_from('<I', data, 60)[0]
    if data[pe:pe+4] != b'PE\0\0': raise ObservationError('Assinatura PE inválida.')
    machine, count = struct.unpack_from('<HH', data, pe+4)
    optional_size = struct.unpack_from('<H', data, pe+20)[0]
    if machine != 0x8664 or struct.unpack_from('<H',data,pe+24)[0] != 0x20b:
        raise ObservationError('O perfil exige executável x64.')
    result = []
    for i in range(count):
        offset = pe+24+optional_size+i*40
        name = data[offset:offset+8].rstrip(b'\0').decode('ascii')
        virtual_size, rva, raw_size, raw = struct.unpack_from('<IIII',data,offset+8)
        if raw+raw_size > len(data): raise ObservationError('Seção PE truncada.')
        result.append(dict(name=name,rva=rva,virtual_size=virtual_size,raw_size=raw_size,
                           sha256=hashlib.sha256(data[raw:raw+raw_size]).hexdigest()))
    return result


class Reader:
    def __init__(self, pid, catalog, profile_path):
        self.catalog = catalog
        self.profile = json.loads(Path(profile_path).read_text(encoding='utf-8'))
        self.module = main_module(pid)
        self.mem = None
        disk = Path(self.module.path).read_bytes()
        self.file_hash = hashlib.sha256(disk).hexdigest()
        if pe_sections(disk) != self.profile['sections']:
            raise ObservationError('As seções do cliente diferem da versão analisada. Perfil bloqueado.')
        if self.module.size != self.profile['image_size']:
            raise ObservationError('Tamanho do módulo incompatível.')
        try:
            self.mem = Memory(pid)
            for guard in self.profile['code_guards']:
                expected = bytes.fromhex(guard['hex'])
                if self.mem.read(self.module.base+guard['rva'], len(expected)) != expected:
                    raise ObservationError('Código em memória difere do perfil validado.')
        except Exception:
            self.close(); raise

    def close(self):
        if self.mem: self.mem.close(); self.mem=None

    def mediator(self):
        r=self.mem; base=self.module.base
        manager=base+0x1c18300
        key=r.u32(base+0x1be887c)
        buckets=r.u64(manager+0x10); count=r.u64(manager+0x28)
        if not 1<=count<=100000: raise ObservationError('Gerenciador de interface indisponível.')
        node=r.u64(buckets+(key%count)*8); seen=set()
        while node and node not in seen and len(seen)<256:
            seen.add(node)
            if r.u32(node+0x20)==key:
                mediator=r.u64(node+0x10)
                if not mediator or r.u64(mediator)!=base+0x150d648:
                    raise ObservationError('Identidade do gerenciador do Conduíte inválida.')
                return mediator
            node=r.u64(node)
        raise ObservationError('Gerenciador do Conduíte não localizado.')

    def snapshot(self):
        r=self.mem; b=self.module.base; med=self.mediator()
        item=r.u64(med+0x40); slot=r.i32(med+0x3c); dialog=r.u64(med+0x30)
        if not item or slot<0 or not dialog or r.u8(med+0x4c)!=2:
            raise ObservationError('Abra o Conduíte e selecione uma árvore.')
        if r.u64(item)!=b+0x157ad18 or r.u64(dialog)!=b+0x1434dc0:
            raise ObservationError('Tipo do item/janela incompatível.')
        item_id=r.u32(item+0xc); level=r.u8(dialog+0x3c0)
        if item_id not in self.catalog.items or not 1<=level<=r.u8(item+0x158):
            raise ObservationError('Item/nível selecionado inválido.')
        tree=self.catalog.tree_for(item_id,level)
        config=r.u64(dialog+0x3c8)
        if r.u32(config)!=tree['id'] or r.i32(dialog+0x390)!=slot:
            raise ObservationError('Configuração em memória não corresponde ao catálogo.')
        current=r.u8(item+0x15f+level); active=r.u8(item+0x1c3+level)
        ids={n['id'] for n in tree['nodes']}
        if current not in ids or (active and active not in tree['attribute_node_ids']):
            raise ObservationError('Nó atual/ativado fora da configuração.')
        game=r.u64(b+0x1becd78); run=r.u64(game+0x38); host=r.u64(run+0x78)
        inventory=r.u64(host+0x1d68); size=r.u32(inventory+0x20)
        if not 1<=size<=4096 or slot>=size: raise ObservationError('Inventário inconsistente.')
        pointers=struct.unpack('<'+'Q'*size,r.read(r.u64(inventory+0x18),size*8))
        if pointers[slot]!=item: raise ObservationError('O item selecionado mudou de posição.')
        counts={i:0 for i in ADVANCE_IDS+RESET_IDS}
        for ptr in pointers:
            if not ptr: continue
            raw=r.read(ptr,24)
            kind=struct.unpack_from('<I',raw,12)[0]
            if kind in counts:
                amount=struct.unpack_from('<I',raw,20)[0]
                if amount>2_000_000_000: raise ObservationError('Quantidade inválida no inventário.')
                counts[kind]+=amount
        movement=r.u64(dialog+0x3d0); animating=False
        if movement:
            gfx=r.u64(movement+8)
            animating=bool(gfx and r.u8(gfx+0xa8))
        candidate=r.u8(dialog+0x3c1)
        special_control=r.u64(dialog+0x3a0)
        special_item_present=bool(special_control and r.u64(special_control+0x148))
        position=struct.unpack('<4i',r.read(dialog+0xe0,16))
        if r.u64(med+0x40)!=item or r.u8(dialog+0x3c0)!=level or r.u8(item+0x15f+level)!=current:
            raise ObservationError('Estado mudou durante a captura; aguarde.')
        return Snapshot(self.module.pid,item,item_id,slot,level,tree['id'],current,active,
                        tuple(sorted(counts.items())),candidate,animating,special_item_present,position)
