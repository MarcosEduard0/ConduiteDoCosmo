"""Read-only CampToken extractor. No game interaction, patching, or input injection.

MPPC bit grammar follows the supplied source/cgame/common/mppc.h.
List layout follows elementdataman::array::load; structures follow exptypes.h.
The supported input version is explicit; every extracted record is size/ID checked.
"""
from __future__ import annotations
import argparse
import csv
import hashlib
import json
import math
import re
import struct
import xml.etree.ElementTree as ET
from pathlib import Path


class FormatError(ValueError):
    pass


class Bits:
    def __init__(self, data):
        self.data = data
        self.pos = 0

    def read(self, n):
        if self.pos + n > len(self.data) * 8:
            raise FormatError('Truncated MPPC token')
        value = 0
        for _ in range(n):
            value = (value << 1) | ((self.data[self.pos // 8] >> (7 - self.pos % 8)) & 1)
            self.pos += 1
        return value


def mppc(data, limit=8192):
    if len(data) > 9217:
        raise FormatError('MPPC history block exceeds source limit')
    bits = Bits(data)
    out = bytearray()
    while len(data) * 8 - bits.pos >= 8:
        if bits.read(1) == 0:
            out.append(bits.read(7))
        elif bits.read(1) == 0:
            out.append(128 | bits.read(7))
        else:
            if bits.read(1) == 0:
                offset = 320 + bits.read(13)
            elif bits.read(1) == 0:
                offset = 64 + bits.read(8)
            else:
                offset = bits.read(6)
            ones = 0
            while bits.read(1):
                ones += 1
                if ones > 11:
                    raise FormatError('Invalid MPPC match length')
            length = 3 if ones == 0 else (1 << (ones + 1)) | bits.read(ones + 1)
            if not 0 < offset <= len(out) or len(out) + length > limit:
                raise FormatError('Invalid MPPC backreference/output size')
            for _ in range(length):
                out.append(out[-offset])
        if len(out) > limit:
            raise FormatError('MPPC output limit exceeded')
    padding = len(data) * 8 - bits.pos
    if padding and bits.read(padding):
        raise FormatError('Nonzero MPPC padding')
    return bytes(out)


def decompress_record(data, expected):
    if expected <= 8192:
        raw = mppc(data, expected)
    else:
        raw, pos = bytearray(), 0
        while pos < len(data):
            if pos + 2 > len(data):
                raise FormatError('Truncated MPPC2 header')
            header = struct.unpack_from('<H', data, pos)[0]
            size = header & 0x7fff
            pos += 2
            if not 0 < size <= 8192 or pos + size > len(data):
                raise FormatError('Invalid MPPC2 chunk')
            chunk = data[pos:pos + size]
            raw.extend(mppc(chunk) if header & 0x8000 else chunk)
            pos += size
            if len(raw) > expected:
                raise FormatError('MPPC2 output limit exceeded')
        raw = bytes(raw)
    if len(raw) != expected:
        raise FormatError(f'Decompressed record size {len(raw)} != {expected}')
    return raw


class Reader:
    def __init__(self, data):
        self.data = data
        self.pos = 0

    def take(self, n):
        if n < 0 or self.pos + n > len(self.data):
            raise FormatError(f'Out-of-bounds read at {self.pos}: {n}')
        value = self.data[self.pos:self.pos + n]
        self.pos += n
        return value

    def u32(self):
        return struct.unpack('<I', self.take(4))[0]


def read_header(reader):
    version, stamp = reader.u32(), reader.u32()
    if version != 0x3000025c:
        raise FormatError(f'Unvalidated elements version: {version:#x}')
    meta_size = reader.u32()
    reader.take(meta_size)
    reader.u32()  # exporter tag, not game configuration
    computer_len = reader.u32()
    reader.take(computer_len)
    reader.u32()
    reader.u32()
    hardware_len = reader.u32()
    reader.take(hardware_len)
    return dict(version=hex(version), stamp=stamp, metadata_size=meta_size,
                exporter_name_size=computer_len, hardware_size=hardware_len,
                first_list_offset=reader.pos)


def read_list(reader, index, name):
    start = reader.pos
    count = reader.u32()
    if count > 1_000_000:
        raise FormatError(f'Unreasonable record count at list {index}: {count}')
    entries = [struct.unpack('<IH', reader.take(6)) for _ in range(count)]
    if len({i for i, _ in entries}) != count:
        raise FormatError(f'Duplicate IDs at list {index}')
    size = reader.u32() if count else 0
    if sum(n for _, n in entries) != size:
        raise FormatError(f'Compressed lengths do not close list {index}')
    data_offset = reader.pos
    reader.take(size)
    info = dict(index=index, candidate_name=name, offset=start, count=count,
                data_offset=data_offset, compressed_size=size, end_offset=reader.pos)
    return info, entries


def text_name(raw):
    return raw[4:68].decode('utf-16-le', errors='strict').split('\0', 1)[0]


def read_xml(folder):
    files, texts, resources = [], [], set()
    for path in sorted(folder.glob('*.xml')):
        original = path.read_bytes()
        encoding = 'utf-16' if original.startswith((b'\xff\xfe', b'\xfe\xff')) else 'utf-8-sig'
        decoded = original.decode(encoding)
        stripped = decoded.lstrip('\ufeff')
        normalizations = []
        if decoded != stripped:
            normalizations.append('Removed redundant BOM from in-memory text')
        def normalize_attribute(match):
            value = match.group(2)
            escaped = re.sub(r'&(?!amp;|lt;|gt;|quot;|apos;|#\d+;|#x[0-9a-fA-F]+;)', '&amp;', value).replace('<', '&lt;')
            if escaped != value:
                normalizations.append('Escaped literal XML character inside attribute in memory')
            return match.group(1) + escaped + match.group(3)
        normalized = re.sub(r'(=\s*")([^"]*)(")', normalize_attribute, stripped)
        root = ET.fromstring(normalized)
        controls = []
        for e in root:
            if 'Name' not in e.attrib:
                continue
            t = e.find('Text')
            controls.append(dict(type=e.tag, name=e.get('Name'),
                                 x=int(e.get('x', 0)), y=int(e.get('y', 0)),
                                 width=int(e.get('Width', 0)), height=int(e.get('Height', 0)),
                                 text=t.get('String') if t is not None else None,
                                 command=e.get('Command'),
                                 resources=[dict(n.attrib) for n in e.iter() if 'FileName' in n.attrib]))
        for n in root.iter():
            if n.get('String'):
                texts.append(dict(file=path.name, text=n.get('String'),
                                  plain=re.sub(r'\^[0-9a-fA-F]{6}', '', n.get('String'))))
            if n.get('FileName'):
                resources.add(n.get('FileName'))
        files.append(dict(file=path.name, dialog=root.get('Name'),
                          width=int(root.get('Width', 0)), height=int(root.get('Height', 0)),
                          sha256=hashlib.sha256(original).hexdigest(), encoding=encoding,
                          normalizations=normalizations, controls=controls))
    return dict(files=files, texts=texts, referenced_resources=sorted(resources))


def parse_tree(raw):
    nodes = []
    for node_id in range(128):
        parent, child, sibling, probability, addon, level = struct.unpack_from('<iiifIi', raw, 68 + 24 * node_id)
        if not any([parent, child, sibling, probability, addon, level]):
            continue
        if node_id == 0:
            raise FormatError('Nonempty node zero')
        nodes.append(dict(id=node_id, parent=parent, child=child, sibling=sibling,
                          probability=probability, addon_id=addon, addon_level=level))
    return dict(id=struct.unpack_from('<I', raw)[0], name=text_name(raw), nodes=nodes)


def validate_tree(tree):
    nodes = {n['id']: n for n in tree['nodes']}
    errors, edges, paths, sums = [], [], {}, []
    if 1 not in nodes or nodes[1]['parent'] != 0:
        errors.append('Missing/invalid root 1')
    for node_id, node in nodes.items():
        if not math.isfinite(node['probability']) or not 0 <= node['probability'] <= 1:
            errors.append(f'Invalid probability {node_id}')
        for field in ['parent', 'child', 'sibling']:
            if node[field] and node[field] not in nodes:
                errors.append(f'Dangling {field} {node_id}->{node[field]}')
        seen, child, total = set(), node['child'], 0
        while child:
            if child in seen or child not in nodes:
                errors.append(f'Invalid child/sibling chain at {node_id}')
                break
            seen.add(child)
            entry = nodes[child]
            if entry['parent'] != node_id:
                errors.append(f'Parent/child disagreement {node_id}->{child}')
            edges.append([node_id, child])
            total += entry['probability']
            child = entry['sibling']
        if seen:
            sums.append(dict(node=node_id, sum=total, children=sorted(seen)))
            if not math.isclose(total, 1.0, abs_tol=1e-6):
                errors.append(f'Outgoing probability sum at {node_id}: {total}')
        path, ancestor = [], node_id
        while ancestor:
            if ancestor in path or ancestor not in nodes:
                errors.append(f'Invalid ancestry at {node_id}')
                break
            path.append(ancestor)
            ancestor = nodes[ancestor]['parent']
        path.reverse()
        if not path or path[0] != 1:
            errors.append(f'Not rooted at 1: {node_id}')
        paths[str(node_id)] = path
    for node_id in nodes:
        incoming = sum(child == node_id for _, child in edges)
        if incoming != (0 if node_id == 1 else 1):
            errors.append(f'Unexpected incoming edge count {node_id}: {incoming}')
    tree.update(edges=edges, paths=paths, outgoing_probabilities=sums,
                leaf_ids=[n['id'] for n in nodes.values() if not n['child']],
                attribute_node_ids=[n['id'] for n in nodes.values() if n['addon_id']],
                validation_errors=errors)
    return errors


def extract(data_path, interface, source_root, output, diagnostic=False):
    output.mkdir(parents=True, exist_ok=True)
    data = data_path.read_bytes()
    reader = Reader(data)
    header = read_header(reader)
    loader = (source_root / 'source/cgame/gs/template/elementdataman.cpp').read_text(errors='replace')
    names = re.findall(r'if\((\w+)\.load\(file\)', loader.split('int elementdataman::load_data')[1])
    sizes = {'camp_token_config_array': 2116, 'camp_token_tree_config_array': 3140,
             'camp_token_essence_array': 356, 'camp_token_upgrade_essence_array': 348,
             'camp_token_rollback_essence_array': 348, 'camp_token_prob_adjust_essence_array': 348}
    # These are candidate ordinals, verified by exact decompressed sizes, IDs and graph consistency.
    last = max(i for i, name in enumerate(names) if name in sizes)
    lists, tables = [], {}
    for index, name in enumerate(names[:last + 1]):
        info, entries = read_list(reader, index, name)
        lists.append(info)
        if name not in sizes:
            continue
        records, pos = [], info['data_offset']
        raw_folder = output / 'registros' / name
        raw_folder.mkdir(parents=True, exist_ok=True)
        for record_id, compressed_size in entries:
            raw = decompress_record(data[pos:pos + compressed_size], sizes[name])
            if struct.unpack_from('<I', raw)[0] != record_id:
                raise FormatError(f'Record ID mismatch at {name}/{record_id}')
            (raw_folder / f'{record_id}.bin').write_bytes(raw)
            record = dict(id=record_id, name=text_name(raw), compressed_offset=pos,
                          compressed_size=compressed_size, decompressed_size=len(raw),
                          sha256=hashlib.sha256(raw).hexdigest())
            if name == 'camp_token_tree_config_array':
                record.update(parse_tree(raw))
                validate_tree(record)
            elif name == 'camp_token_config_array':
                record['levels'] = [dict(level=i + 1, tree_id=t, require_exp=x)
                                    for i, (t, x) in enumerate(struct.iter_unpack('<II', raw[68:])) if t or x]
            elif name == 'camp_token_essence_array':
                record.update(character_combo_id=struct.unpack_from('<I', raw, 324)[0],
                              require_level=struct.unpack_from('<i', raw, 328)[0],
                              camp_token_id=struct.unpack_from('<I', raw, 332)[0])
            elif name == 'camp_token_prob_adjust_essence_array':
                record['adjust_probability'] = struct.unpack_from('<f', raw, 324)[0]
            else:
                record['exp_value'] = struct.unpack_from('<I', raw, 324)[0]
            records.append(record)
            pos += compressed_size
        tables[name] = records
        print(name, len(records), 'records')
    addon_ids = {n['addon_id'] for t in tables['camp_token_tree_config_array'] for n in t['nodes'] if n['addon_id']}
    addon_info = lists[0]
    if addon_info['candidate_name'] != 'equipment_addon_array':
        raise FormatError('Unexpected addon list ordinal')
    addons, pos = [], addon_info['data_offset']
    for i in range(addon_info['count']):
        record_id, size = struct.unpack_from('<IH', data, addon_info['offset'] + 4 + i * 6)
        if record_id in addon_ids:
            raw = decompress_record(data[pos:pos + size], 84)
            if struct.unpack_from('<I', raw)[0] != record_id:
                raise FormatError('Addon ID mismatch')
            folder = output / 'registros/equipment_addon_referenced'
            folder.mkdir(parents=True, exist_ok=True)
            (folder / f'{record_id}.bin').write_bytes(raw)
            addons.append(dict(id=record_id, name=text_name(raw), num_params=struct.unpack_from('<i', raw, 68)[0],
                               params_integer=list(struct.unpack_from('<3i', raw, 72)),
                               params_float=list(struct.unpack_from('<3f', raw, 72)),
                               compressed_offset=pos, compressed_size=size, decompressed_size=len(raw),
                               sha256=hashlib.sha256(raw).hexdigest()))
        pos += size
    missing_addons = sorted(addon_ids - {a['id'] for a in addons})
    tables['equipment_addon_referenced'] = addons
    xml = read_xml(interface)
    trees = {t['id']: t for t in tables['camp_token_tree_config_array']}
    xml_candidates = {}
    for t in trees.values():
        ids = set(n['id'] for n in t['nodes'])
        candidates = []
        for f in xml['files']:
            if not re.fullmatch('medal_random[1-8]\.xml', f['file']):
                continue
            point_ids = {int(c['name'][6:]) for c in f['controls'] if re.fullmatch('Point_\d+', c['name'])}
            if point_ids == ids:
                candidates.append(f['file'])
        xml_candidates[str(t['id'])] = candidates
    missing_tree_ids = sorted({l['tree_id'] for c in tables['camp_token_config_array'] for l in c['levels']
                               if l['tree_id'] and l['tree_id'] not in trees})
    graph_errors = {str(t['id']): t['validation_errors'] for t in trees.values() if t['validation_errors']}
    source_hashes = {rel: hashlib.sha256((source_root / rel).read_bytes()).hexdigest() for rel in [
        'source/cgame/gs/template/elementdataman.cpp', 'source/cgame/gs/template/exptypes.h', 'source/cgame/common/mppc.h']}
    result = dict(input=dict(path=str(data_path), size=len(data), sha256=hashlib.sha256(data).hexdigest()),
                  source_reference_sha256=source_hashes,
                  header=header, lists=lists, tables=tables, xml_candidates=xml_candidates,
                  validation=dict(graph_errors=graph_errors, missing_tree_ids=missing_tree_ids,
                                  missing_addon_ids=missing_addons, diagnostic_mode=diagnostic,
                                  parsed_prefix_end=reader.pos, unparsed_tail_bytes=len(data)-reader.pos,
                                  scope='Only prefix through CampToken tables; not full-file validation'))
    (output / 'conduite_extraido.json').write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding='utf-8')
    (output / 'interface_extraida.json').write_text(json.dumps(xml, ensure_ascii=False, indent=2), encoding='utf-8')
    with (output / 'folhas.csv').open('w', encoding='utf-8-sig', newline='') as f:
        writer = csv.writer(f, delimiter=';')
        writer.writerow(['arvore_id', 'arvore_nome', 'no_id', 'addon_id', 'addon_level', 'caminho_pais', 'xml_candidatos', 'alertas_arvore'])
        for t in trees.values():
            for n in t['nodes']:
                if n['child']:
                    continue
                writer.writerow([t['id'], t['name'], n['id'], n['addon_id'], n['addon_level'],
                                 ' -> '.join(map(str,t['paths'][str(n['id'])])), ', '.join(xml_candidates[str(t['id'])]),
                                 ' | '.join(t['validation_errors'])])
    if missing_tree_ids or missing_addons or (graph_errors and not diagnostic):
        raise FormatError('Extracted data failed graph/reference validation; inspect JSON')
    print('Trees without graph alerts:', len(trees)-len(graph_errors), 'with alerts:',len(graph_errors), 'prefix end:', reader.pos)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--data', type=Path, required=True)
    parser.add_argument('--interface', type=Path, required=True)
    parser.add_argument('--source-root', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--diagnostic', action='store_true', help='Retain graph alerts without failing extraction; never repairs input')
    args = parser.parse_args()
    extract(args.data, args.interface, args.source_root, args.output, args.diagnostic)
