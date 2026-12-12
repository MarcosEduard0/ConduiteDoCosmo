import unittest
import json
import tempfile
from pathlib import Path
from dataclasses import replace
from conduit.model import Snapshot,Planner,Limits,Catalog


class CatalogFixture:
    trees={7:{'paths':{'1':[1],'2':[1,2],'3':[1,3],'4':[1,3,4],'5':[1,2,5]},
              'edges':[[1,2],[1,3],[3,4],[2,5]]}}
    def path(self,tree,target):
        if target!=5:raise ValueError('invalid target')
        return [1,2,5]


def state(current=1,active=0,a=10,r=5):
    return Snapshot(10,0x123000,64111,41,91,7,current,active,((62848,a),(62851,r)),dialog_position=(10,20,1129,900))


class PlannerTests(unittest.TestCase):
    def planner(self,initial=None,limits=None):
        return Planner(CatalogFixture(),initial or state(),5,limits or Limits(),0)

    def test_advance_waits_for_result_and_settle(self):
        p=self.planner();self.assertEqual(p.evaluate(state(),0),'wait')
        self.assertEqual(p.evaluate(state(),3),'advance');p.sent('advance',state(),3)
        self.assertEqual(p.evaluate(state(),3.1),'wait')
        next_state=state(2,a=9)
        self.assertEqual(p.evaluate(next_state,4),'wait')
        self.assertEqual(p.evaluate(next_state,7),'advance')
        self.assertIsNone(p.pending)

    def test_target_requires_persisted_attribute(self):
        s=state(5,0);p=self.planner(s)
        self.assertEqual(p.evaluate(s,3),'stop');self.assertFalse(p.success)
        s=state(5,5);p=self.planner(s)
        self.assertEqual(p.evaluate(s,3),'stop');self.assertTrue(p.success)

    def test_wrong_branch_resets_and_reconciles_cost(self):
        before=state(3);p=self.planner(before)
        self.assertEqual(p.evaluate(before,3),'reset');p.sent('reset',before,3)
        after=state(1,r=4)
        self.assertEqual(p.evaluate(after,4),'wait')
        self.assertEqual(p.evaluate(after,7),'advance');self.assertEqual(p.attempts,2)

    def test_no_duplicate_action_and_no_timeout_retry(self):
        p=self.planner();p.sent('advance',state(),3)
        with self.assertRaises(ValueError):p.sent('advance',state(),3.1)
        self.assertEqual(p.evaluate(state(),20),'stop')
        self.assertEqual(p.actions['advance'],1)

    def test_budget_limits_do_not_send(self):
        s=state(3);p=self.planner(s,Limits(attempts=1))
        self.assertEqual(p.evaluate(s,3),'stop');self.assertEqual(p.actions['reset'],0);self.assertEqual(p.outcome,'limit')
        s=state(a=0);p=self.planner(s)
        self.assertEqual(p.evaluate(s,3),'stop');self.assertEqual(p.actions['advance'],0)

    def test_invalid_state_changes_stop(self):
        for changed in [replace(state(),level=92),replace(state(),special_item_present=True),
                        replace(state(),candidate=2),replace(state(),dialog_position=(0,0,1129,900))]:
            p=self.planner();self.assertEqual(p.evaluate(changed,3),'stop')

    def test_unexpected_debit_and_nonchild_stop(self):
        for after in [state(2,a=8),state(4,a=9)]:
            p=self.planner();p.sent('advance',state(),3)
            self.assertEqual(p.evaluate(after,4),'stop')

    def test_reset_attribute_change_stops(self):
        s=state(3,4);p=self.planner(s);p.sent('reset',s,3)
        self.assertEqual(p.evaluate(state(1,0,r=4),4),'stop')

    def test_manual_stop_never_plans_another_action(self):
        p=self.planner();p.stop('F9');self.assertEqual(p.evaluate(state(),3),'stop')
        with self.assertRaises(ValueError):p.sent('advance',state(),3)

    def test_animation_and_time_limit(self):
        p=self.planner();self.assertEqual(p.evaluate(replace(state(),animating=True),3),'wait')
        self.assertEqual(p.evaluate(state(),400),'stop')

    def test_external_resource_spend_stops(self):
        p=self.planner();self.assertEqual(p.evaluate(state(a=9),3),'stop')

    def test_already_active_target_does_not_spend_even_at_root(self):
        s=state(1,5);p=self.planner(s)
        self.assertEqual(p.evaluate(s,3),'stop');self.assertTrue(p.success)
        self.assertEqual(sum(p.actions.values()),0)

    def test_zero_reset_budget_is_supported(self):
        s=state(3);p=self.planner(s,Limits(resets=0,reset_resources=0))
        self.assertEqual(p.evaluate(s,3),'stop');self.assertEqual(p.actions['reset'],0);self.assertEqual(p.outcome,'limit')

    def test_real_catalog_path_method_is_callable(self):
        with tempfile.TemporaryDirectory() as folder:
            p=Path(folder)/'catalog.json'
            p.write_text(json.dumps({'input':{'sha256':'test'},'tables':{
                'camp_token_essence_array':[], 'camp_token_config_array':[],
                'camp_token_tree_config_array':[{'id':7,'validation_errors':[],'leaf_ids':[5],'paths':{'5':[1,2,5]}}],
                'equipment_addon_referenced':[]}}),encoding='utf-8')
            self.assertEqual(Catalog(p).path(7,5),[1,2,5])


if __name__=='__main__':unittest.main()
