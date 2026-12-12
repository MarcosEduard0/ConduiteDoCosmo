import struct
import tempfile
import unittest
from pathlib import Path
from extract_conduit import FormatError, Reader, mppc, decompress_record, read_list, read_xml, validate_tree


class ExtractorTests(unittest.TestCase):
    def test_literals_and_extended_literal(self):
        self.assertEqual(mppc(b'ABC'), b'ABC')
        self.assertEqual(mppc(bytes.fromhex('8000')), b'\x80')

    def test_overlapping_match(self):
        self.assertEqual(mppc(bytes.fromhex('41f040')), b'AAAA')
        self.assertEqual(mppc(bytes.fromhex('41f060')), b'AAAAA')

    def test_other_offset_classes(self):
        source = bytes(range(64))
        self.assertEqual(mppc(source + bytes.fromhex('e000')), source + source[:3])
        self.assertEqual(mppc(source * 5 + bytes.fromhex('c00000')), source * 5 + source[:3])

    def test_invalid_backreference_and_output_limit(self):
        with self.assertRaises(FormatError): mppc(bytes.fromhex('f040'))
        with self.assertRaises(FormatError): decompress_record(bytes.fromhex('41f040'), 3)
        with self.assertRaises(FormatError): mppc(b'\xff')

    def test_mppc2_and_truncation(self):
        self.assertEqual(decompress_record(struct.pack('<H', 8192) + b'A' * 8192 + struct.pack('<H', 1) + b'B', 8193), b'A' * 8192 + b'B')
        with self.assertRaises(FormatError): decompress_record(struct.pack('<H', 100) + b'X', 8193)

    def test_list_block_lengths_and_ids(self):
        reader = Reader(struct.pack('<IIHI', 1, 42, 3, 3) + b'ABC')
        info, entries = read_list(reader, 0, 'example')
        self.assertEqual((entries, info['end_offset']), ([(42, 3)], 17))
        with self.assertRaises(FormatError): read_list(Reader(struct.pack('<IIHI', 1, 42, 3, 2) + b'AB'), 0, 'example')

    def test_graph_disconnected_node_is_reported(self):
        tree = dict(nodes=[dict(id=1, parent=0, child=2, sibling=0, probability=1, addon_id=0),
                           dict(id=2, parent=1, child=0, sibling=0, probability=1, addon_id=7)])
        self.assertEqual(validate_tree(tree), [])
        tree['nodes'].append(dict(id=3, parent=0, child=0, sibling=0, probability=0, addon_id=0))
        self.assertTrue(validate_tree(tree))

    def test_xml_normalization_never_writes_input(self):
        with tempfile.TemporaryDirectory() as folder:
            p = Path(folder) / 'sample.xml'
            raw = ('\ufeff<DIALOG Name="Win" Width="100" Height="100"><LABEL Name="left"><Text String="<"/></LABEL></DIALOG>').encode('utf-16')
            p.write_bytes(raw)
            result = read_xml(Path(folder))
            self.assertEqual(result['files'][0]['controls'][0]['text'], '<')
            self.assertEqual(len(result['files'][0]['normalizations']), 2)
            self.assertEqual(p.read_bytes(), raw)


if __name__ == '__main__':
    unittest.main()
