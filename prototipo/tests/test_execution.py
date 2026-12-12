import json
import queue
import tempfile
import unittest
from dataclasses import replace
from pathlib import Path
from unittest.mock import MagicMock,patch
from app import Application
from conduit.model import Snapshot,Limits


class ExecutionTests(unittest.TestCase):
    def execute(self,action='reset',changed=False):
        s=Snapshot(10,0x123000,64111,41,91,6387,14,0,((62848,10),(62851,5)),dialog_position=(10,20,1129,900))
        a=Application.__new__(Application);a.events=queue.Queue();a.catalog=MagicMock()
        a.stop_event=MagicMock();a.stop_event.is_set.return_value=False;a.stop_event.wait.return_value=False
        a.reader=MagicMock()
        # Initial recheck, loop state, before click, before Y, next loop state.
        a.reader.snapshot.side_effect=[s,s,s,replace(s,current=15) if changed else s,s]
        planner=MagicMock();planner.evaluate.side_effect=[action,'stop']
        planner.pending=None;planner.actions={'advance':0,'reset':1};planner.attempts=1
        planner.reason='Limit';planner.outcome='limit';planner.success=False
        calls=[]
        with tempfile.TemporaryDirectory() as folder,patch('app.APP',Path(folder)),patch('app.Planner',return_value=planner),patch('app.desktop.foreground_is',return_value=True),patch('app.desktop.click',side_effect=lambda *args:calls.append('click')),patch('app.desktop.press_y',side_effect=lambda *args:calls.append('Y')):
            a.execute(s,30,Limits(),{'reset':{},'advance':{}})
            rows=[json.loads(line) for p in Path(folder).rglob('eventos.jsonl') for line in p.read_text(encoding='utf-8').splitlines()]
        return calls,rows

    def test_reset_click_then_one_y(self):
        calls,rows=self.execute()
        self.assertEqual(calls,['click','Y'])
        self.assertEqual(sum(r['type']=='confirmation_key_sent' for r in rows),1)
        self.assertEqual(next(r for r in rows if r['type']=='stop')['outcome'],'limit')

    def test_state_change_after_reset_blocks_y(self):
        calls,rows=self.execute(changed=True)
        self.assertEqual(calls,['click'])
        self.assertTrue(any(r['type']=='error' for r in rows))

    def test_advance_never_sends_y(self):
        calls,rows=self.execute(action='advance')
        self.assertEqual(calls,['click'])
        self.assertFalse(any(r['type']=='confirmation_key_sent' for r in rows))


if __name__=='__main__':unittest.main()
