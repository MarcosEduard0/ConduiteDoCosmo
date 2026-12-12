from __future__ import annotations
from dataclasses import dataclass
from pathlib import Path
import json


ADVANCE_IDS = (62848, 65701, 73460, 79071)
RESET_IDS = (62851, 65703, 73461, 79072)


@dataclass(frozen=True)
class Snapshot:
    pid: int
    item_address: int
    item_id: int
    slot: int
    level: int
    tree_id: int
    current: int
    active: int
    counts: tuple
    candidate: int = 0
    animating: bool = False
    special_item_present: bool = False
    dialog_position: tuple = ()

    @property
    def identity(self):
        return self.pid, self.item_address, self.item_id, self.slot, self.level, self.tree_id

    @property
    def advances(self): return sum(dict(self.counts).get(i, 0) for i in ADVANCE_IDS)
    @property
    def resets(self): return sum(dict(self.counts).get(i, 0) for i in RESET_IDS)
    @property
    def key(self): return self.identity, self.current, self.active, self.counts, self.candidate, self.animating, self.special_item_present, self.dialog_position


class Catalog:
    def __init__(self, path):
        self.source_path = Path(path)
        data = json.loads(self.source_path.read_text(encoding='utf-8'))
        tables = data['tables']
        self.items = {r['id']: r for r in tables['camp_token_essence_array']}
        self.configs = {r['id']: r for r in tables['camp_token_config_array']}
        self.trees = {r['id']: r for r in tables['camp_token_tree_config_array']}
        self.addons = {r['id']: r for r in tables['equipment_addon_referenced']}
        self.data_hash = data['input']['sha256']

    def tree_for(self, item_id, level):
        item = self.items[item_id]
        config = self.configs[item['camp_token_id']]
        entry = next((r for r in config['levels'] if r['level'] == level), None)
        if not entry: raise ValueError('Nível ausente no catálogo.')
        tree = self.trees[entry['tree_id']]
        if tree['validation_errors']:
            raise ValueError('Árvore com alertas de topologia; execução bloqueada.')
        return tree

    def path(self, tree_id, target):
        tree = self.trees[tree_id]
        if tree['validation_errors']: raise ValueError('Árvore com alertas de topologia.')
        if target not in tree['leaf_ids']: raise ValueError('Escolha uma folha válida.')
        return tree['paths'][str(target)]

    def label(self, tree_id, node_id):
        node = next(n for n in self.trees[tree_id]['nodes'] if n['id'] == node_id)
        name = self.addons.get(node['addon_id'], {}).get('name', 'Intermediário')
        return f"{node_id}: {name} · valor {node['addon_level']}"


@dataclass(frozen=True)
class Limits:
    attempts: int = 20
    advances: int = 100
    resets: int = 20
    advance_resources: int = 100
    reset_resources: int = 20
    seconds: float = 300
    timeout: float = 15
    settle: float = 2.5

    def validate(self):
        if self.attempts<1 or self.seconds<=0 or self.timeout<=0:
            raise ValueError('Tentativas e tempo devem ser positivos.')
        if any(v<0 for v in [self.advances,self.resets,self.advance_resources,self.reset_resources]):
            raise ValueError('Limites de ações e recursos não podem ser negativos.')
        if self.settle < 2 or self.timeout <= self.settle + 1:
            raise ValueError('Espera mínima: 2 s; timeout deve ser maior que a espera + 1 s.')


class Planner:
    """One action at a time. A timeout never resends an uncertain operation."""
    def __init__(self, catalog, initial, target, limits, now):
        limits.validate()
        self.catalog = catalog; self.initial = initial; self.target = target; self.limits = limits
        self.path = catalog.path(initial.tree_id, target)
        self.started = now; self.pending = None; self.actions = {'advance': 0, 'reset': 0}
        self.attempts = 1; self.last_changed = now; self.last_key = initial.key
        self.reason = ''; self.stopped = False; self.success = False; self.outcome = None

    def stop(self, reason, outcome='error'):
        self.reason = reason; self.stopped = True; self.outcome = outcome
        return 'stop'

    def evaluate(self, state, now):
        if self.stopped: return 'stop'
        if state.identity != self.initial.identity: return self.stop('Item, nível ou processo mudou.')
        if state.candidate or state.special_item_present: return self.stop('Remova o item especial para executar este protótipo.')
        if state.dialog_position != self.initial.dialog_position:
            return self.stop('A janela do Conduíte foi movida ou redimensionada; recalibre.')
        if now - self.started >= self.limits.seconds: return self.stop('Limite de tempo atingido.', 'limit')
        spent_a = self.initial.advances - state.advances
        spent_r = self.initial.resets - state.resets
        if spent_a < 0 or spent_r < 0: return self.stop('Inventário aumentou durante a execução; confira os recursos.')
        if spent_a > self.limits.advance_resources or spent_r > self.limits.reset_resources:
            return self.stop('Consumo ultrapassou o orçamento.')
        if spent_a > self.actions['advance'] or spent_r > self.actions['reset']:
            return self.stop('Consumo fora das ações enviadas; execução interrompida.')
        if state.key != self.last_key:
            self.last_key = state.key; self.last_changed = now
        if self.pending:
            action, before, sent = self.pending
            if now - sent > self.limits.timeout: return self.stop('Timeout: efeito da ação incerto; nenhum reenvio.')
            if action == 'advance':
                complete = state.current != before.current and before.advances-state.advances == 1 and state.resets == before.resets
                allowed = {b for a,b in self.catalog.trees[state.tree_id]['edges'] if a==before.current}
                if state.current != before.current and state.current not in allowed:
                    return self.stop('O avanço não corresponde a um filho do nó anterior.')
                if before.advances-state.advances not in (0, 1) or before.resets != state.resets:
                    return self.stop('Débito inesperado no avanço.')
            else:
                complete = state.current == 1 and before.resets-state.resets == 1 and state.advances == before.advances
                if state.active != before.active:
                    return self.stop('O atributo ativado mudou durante o reset; confira o resultado.')
                if before.resets-state.resets not in (0, 1) or before.advances != state.advances:
                    return self.stop('Débito inesperado no reset.')
            before_counts=dict(before.counts)
            if any(amount>before_counts.get(item,0) for item,amount in state.counts):
                return self.stop('Quantidade de material aumentou durante a ação; confira o inventário.')
            if not complete or state.animating or now-self.last_changed < self.limits.settle: return 'wait'
            self.pending = None
        if state.animating or now-self.last_changed < self.limits.settle: return 'wait'
        if state.active == self.target:
            self.success = True
            return self.stop('Objetivo atingido: o atributo alvo está ativado.', 'success')
        if state.current == self.target:
            return self.stop('Folha alvo atingida. Aplique Conversão de Alma manualmente; o atributo ainda não está ativado.', 'manual_conversion')
        action = 'advance' if state.current in self.path else 'reset'
        if action == 'advance':
            if self.actions[action] >= self.limits.advances or spent_a >= self.limits.advance_resources:
                return self.stop('Limite de avanços/recurso de exploração atingido.', 'limit')
            if state.advances < 1: return self.stop('Sem recurso de exploração.')
        else:
            if self.attempts >= self.limits.attempts: return self.stop('Limite de tentativas atingido.', 'limit')
            if self.actions[action] >= self.limits.resets or spent_r >= self.limits.reset_resources:
                return self.stop('Limite de resets/Elixires atingido.', 'limit')
            if state.resets < 1: return self.stop('Sem Elixir de Separação de Almas.')
        return action

    def sent(self, action, before, now):
        if self.pending or self.stopped or action not in self.actions:
            raise ValueError('Ação inválida ou operação pendente.')
        self.actions[action] += 1
        if action == 'reset': self.attempts += 1
        self.pending = (action, before, now)
