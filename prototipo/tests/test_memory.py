import struct
import unittest
from types import SimpleNamespace
from conduit.memory import Reader
from conduit.win32 import ObservationError


class BytesMemory:
    def __init__(self):self.bytes={}
    def put(self,a,fmt,*values):
        for i,b in enumerate(struct.pack(fmt,*values)):self.bytes[a+i]=b
    def read(self,a,n):
        try:return bytes(self.bytes[a+i] for i in range(n))
        except KeyError:raise ObservationError('unmapped')
    def u64(self,a):return struct.unpack('<Q',self.read(a,8))[0]
    def u32(self,a):return struct.unpack('<I',self.read(a,4))[0]
    def i32(self,a):return struct.unpack('<i',self.read(a,4))[0]
    def u8(self,a):return self.read(a,1)[0]


class CatalogFixture:
    items={64111:{}}
    def tree_for(self,item,level):
        if item!=64111 or level!=91:raise ValueError('mismatch')
        return {'id':6387,'nodes':[{'id':1}],'attribute_node_ids':[30]}


def fixture():
    r=Reader.__new__(Reader);r.module=SimpleNamespace(base=0x140000000,pid=10);r.catalog=CatalogFixture();m=BytesMemory();r.mem=m;b=r.module.base
    manager=b+0x1c18300;key=178;buckets=0x100000;node=0x200000;med=0x300000;item=0x400000;dlg=0x500000
    m.put(b+0x1be887c,'<I',key);m.put(manager+0x10,'<Q',buckets);m.put(manager+0x28,'<Q',389)
    m.put(buckets+(key%389)*8,'<Q',node);m.put(node+0x20,'<I',key);m.put(node+0x10,'<Q',med)
    m.put(med,'<Q',b+0x150d648);m.put(med+0x40,'<Q',item);m.put(med+0x3c,'<i',0);m.put(med+0x30,'<Q',dlg);m.put(med+0x4c,'<B',2)
    m.put(item,'<Q',b+0x157ad18);m.put(item+0xc,'<I',64111);m.put(item+0x158,'<B',100)
    m.put(item+0x15f+91,'<B',1);m.put(item+0x1c3+91,'<B',0)
    m.put(dlg,'<Q',b+0x1434dc0);m.put(dlg+0x3c0,'<B',91);m.put(dlg+0x390,'<i',0)
    m.put(dlg+0x3c8,'<Q',0x600000);m.put(0x600000,'<I',6387)
    m.put(b+0x1becd78,'<Q',0x700000);m.put(0x700038,'<Q',0x800000);m.put(0x800078,'<Q',0x900000)
    m.put(0x901d68,'<Q',0xa00000);m.put(0xa00020,'<I',2);m.put(0xa00018,'<Q',0xb00000)
    m.put(0xb00000,'<2Q',item,0xc00000)
    m.put(item+8,'<4I',87,64111,0,1);m.put(0xc00000,'<6I',0,0,0,62848,0,2701)
    m.put(dlg+0x3d0,'<Q',0);m.put(dlg+0x3c1,'<B',0);m.put(dlg+0x3a0,'<Q',0xd00000);m.put(0xd00148,'<Q',0)
    m.put(dlg+0xe0,'<4i',10,20,1129,900)
    return r,m,med,item,dlg


class ReaderTests(unittest.TestCase):
    def test_resolves_manager_inventory_and_state_without_scanning(self):
        r,*_=fixture();s=r.snapshot()
        self.assertEqual((s.item_id,s.level,s.current,s.active,s.advances),(64111,91,1,0,2701))
        self.assertFalse(s.special_item_present)

    def test_closed_selection_and_wrong_vtable_fail(self):
        r,m,med,item,dlg=fixture();m.put(med+0x40,'<Q',0)
        with self.assertRaises(ObservationError):r.snapshot()
        r,m,med,item,dlg=fixture();m.put(item,'<Q',1234)
        with self.assertRaises(ObservationError):r.snapshot()

    def test_wrong_config_and_slot_fail(self):
        r,m,*_=fixture();m.put(0x600000,'<I',123)
        with self.assertRaises(ObservationError):r.snapshot()
        r,m,*_=fixture();m.put(0xb00000,'<Q',0)
        with self.assertRaises(ObservationError):r.snapshot()

    def test_special_item_is_detected_even_without_candidate(self):
        r,m,*_=fixture();m.put(0xd00148,'<Q',0xf00000)
        self.assertTrue(r.snapshot().special_item_present)


if __name__=='__main__':unittest.main()
