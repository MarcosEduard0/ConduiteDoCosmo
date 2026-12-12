"""Generate static research maps and tables from the read-only extractor outputs."""
import csv
import hashlib
import html
import json
import re
from pathlib import Path
import argparse


def attribute(name):
    for pattern, label in [('HP', 'PV'), ('Saúde', 'PV'), ('Def Mág', 'Defesa mágica'),
                           ('Def Fís', 'Defesa física'), ('Atq Fís', 'Ataque físico'), ('Atq Mág', 'Ataque mágico')]:
        if pattern.lower() in name.lower():
            return label
    return name


def summarize(folder):
    data = json.loads((folder / 'conduite_extraido.json').read_text(encoding='utf-8'))
    ui = json.loads((folder / 'interface_extraida.json').read_text(encoding='utf-8'))
    tables = data['tables']
    trees = {t['id']: t for t in tables['camp_token_tree_config_array']}
    addons = {a['id']: a for a in tables['equipment_addon_referenced']}
    configs = {c['id']: c for c in tables['camp_token_config_array']}
    page = next(f for f in ui['files'] if f['file'] == 'medal_random7.xml')
    controls = {c['name']: c for c in page['controls']}
    points = {int(c['name'][4:]): (c['x'] + c['width']/2, c['y'] + c['height']/2)
              for c in page['controls'] if re.fullmatch('Img_\d+', c['name'])}
    selected, rows = [], []
    for item in tables['camp_token_essence_array']:
        config = configs[item['camp_token_id']]
        level = next(l for l in config['levels'] if l['level'] == 92)
        tree = trees[level['tree_id']]
        assert not tree['validation_errors']
        assert set(points) == set(n['id'] for n in tree['nodes'])
        nodes = {n['id']: n for n in tree['nodes']}
        leaves = []
        for node in tree['nodes']:
            if node['child']:
                continue
            addon = addons[node['addon_id']]
            path = tree['paths'][str(node['id'])]
            p = 1
            for n in path[1:]: p *= nodes[n]['probability']
            control = controls[f"Point_{node['id']}"]
            # The level-92 trees have addon_level in 1..5, with max 5 and inactive zero records.
            grade = node['addon_level']
            assert 1 <= grade <= 5
            leaf = dict(id=node['id'], attribute=attribute(addon['name']), addon_id=addon['id'],
                        addon_name=addon['name'], addon_level=node['addon_level'], quality_squares=grade,
                        path=path, nominal_probability=p,
                        point_center_xml=[control['x']+control['width']/2, control['y']+control['height']/2],
                        image_center_xml=list(points[node['id']]))
            leaves.append(leaf)
            rows.append([item['id'], item['name'], config['id'], tree['id'], node['id'], leaf['attribute'],
                         addon['id'], addon['name'], grade, ' -> '.join(map(str, path)), round(p*100,6),
                         *leaf['point_center_xml'], *leaf['image_center_xml']])
        selected.append(dict(item_id=item['id'], item_name=item['name'], config_id=config['id'],
                             tree_id=tree['id'], tree_name=tree['name'], level=92,
                             xml=page['file'], leaves=leaves))
        root_x, root_y = points[1]
        svg = ['<svg xmlns="http://www.w3.org/2000/svg" width="1129" height="900" viewBox="0 0 1129 900">',
               '<rect width="1129" height="900" fill="#101f2d"/>',
               '<style>text{font-family:Segoe UI,Arial,sans-serif;fill:#e4eff8}.node{stroke:#b3d5eb;stroke-width:2}</style>',
               f'<text x="45" y="55" font-size="25">{html.escape(item["name"])} — nível 92</text>',
               f'<text x="45" y="86" font-size="16">Árvore {tree["id"]} · IDs reais · posições relativas a medal_random7.xml</text>']
        for parent, child in tree['edges']:
            x1,y1=points[parent]; x2,y2=points[child]
            svg.append(f'<line x1="{x1}" y1="{y1}" x2="{x2}" y2="{y2}" stroke="#4a718c" stroke-width="3"/>')
            if parent == 1:
                svg.append(f'<text x="{(x1+x2)/2}" y="{(y1+y2)/2-8}" text-anchor="middle" font-size="13" fill="#e7c96a">20%</text>')
        for n in tree['nodes']:
            x,y=points[n['id']]
            color='#e1ba4e' if n['id']==1 else '#284f6c' if n['child'] else '#227da2'
            svg.append(f'<circle class="node" cx="{x}" cy="{y}" r="15" fill="{color}"/>')
            svg.append(f'<text x="{x}" y="{y+5}" font-size="13" text-anchor="middle">{n["id"]}</text>')
            if not n['child']:
                leaf=next(l for l in leaves if l['id']==n['id'])
                for i in range(5):
                    fill='#ffd766' if i<leaf['quality_squares'] else '#45535e'
                    svg.append(f'<rect x="{x-22+i*9}" y="{y+21}" width="7" height="7" fill="{fill}"/>')
                dx, anchor = (-23,'end') if x<root_x-25 else (23,'start') if x>root_x+25 else (0,'middle')
                dy=0 if anchor!='middle' else 42
                svg.append(f'<text x="{x+dx}" y="{y+dy}" font-size="12" text-anchor="{anchor}">{html.escape(leaf["attribute"])}</text>')
        svg.extend(['<text x="45" y="800" font-size="16">Exemplo: nó 21 = PV, 5 quadrados · caminho 1 → 3 → 9 → 21</text>',
                    '<text x="45" y="830" font-size="14">Probabilidade nominal por tentativa completa: 20% × 50% × 50% = 5%, sem item especial.</text>',
                    '<text x="45" y="858" font-size="13">Mapa de análise. As coordenadas do XML não são coordenadas absolutas da tela. Nenhum clique é executado.</text>', '</svg>'])
        (folder/f'mapa_nivel92_{item["id"]}.svg').write_text('\n'.join(svg),encoding='utf-8')
    (folder/'nivel92.json').write_text(json.dumps(selected,ensure_ascii=False,indent=2),encoding='utf-8')
    with (folder/'alvos_nivel92.csv').open('w',encoding='utf-8-sig',newline='') as f:
        w=csv.writer(f,delimiter=';')
        w.writerow(['item_id','item_nome','config_id','arvore_id','no_id','atributo','addon_id','addon_nome','quadrados',
                    'caminho','probabilidade_nominal_pct','point_x_xml','point_y_xml','image_x_xml','image_y_xml'])
        w.writerows(rows)
    references={l['tree_id'] for c in configs.values() for l in c['levels'] if l['tree_id']}
    summary=dict(input=data['input'],counts={k:len(v) for k,v in tables.items()},
                 xml_files=len(ui['files']),trees_referenced_by_configs=len(references),
                 tree_ids_with_alerts=list(data['validation']['graph_errors']),
                 tree_alerts_by_level={str(c['id']):[l for l in c['levels'] if str(l['tree_id']) in data['validation']['graph_errors']] for c in configs.values()},
                 level92=[{k:v for k,v in s.items() if k!='leaves'} for s in selected],
                 xml_normalizations=[dict(file=f['file'],changes=f['normalizations']) for f in ui['files'] if f['normalizations']],
                 missing_resources=len(ui['referenced_resources']),
                 note_resources='Resource file paths referenced; availability must be checked separately',
                 validation=data['validation'])
    (folder/'resumo_extracao.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2),encoding='utf-8')
    print('Static level-92 maps:',len(selected),'target rows:',len(rows))


if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('folder',type=Path)
    summarize(parser.parse_args().folder)
