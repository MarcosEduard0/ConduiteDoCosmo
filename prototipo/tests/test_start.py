import unittest
from types import SimpleNamespace
from unittest.mock import MagicMock,patch
from app import Application
from conduit.model import Snapshot


def variable(value):return SimpleNamespace(get=lambda:str(value))


class StartTests(unittest.TestCase):
    def application(self,attempts=1,resets=0):
        a=Application.__new__(Application);a.worker=None
        s=Snapshot(10,0x123000,64111,41,91,6387,1,0,((62848,10),(62851,5)),dialog_position=(10,20,1129,900))
        a.reader=SimpleNamespace(snapshot=lambda:s);a.target_ids=[30]
        a.target_combo=MagicMock();a.target_combo.current.return_value=0
        a.start_button=MagicMock();a.connect_button=MagicMock()
        a.pending_calibration=None;a.calibrations={'advance':{'anchor':[64111,91,[10,20,1129,900]],'x':50,'y':50,'width':1000,'height':900}}
        a.limits={k:variable(v) for k,v in [('attempts',attempts),('advances',1),('resets',resets),('seconds',60)]}
        a.status=MagicMock();a.log_line=MagicMock()
        return a

    def test_one_action_does_not_require_reset_calibration_or_ocr(self):
        a=self.application()
        with patch('app.desktop.screen_point',return_value=(50,50)),patch('app.threading.Thread') as thread:
            a.start();thread.return_value.start.assert_called_once()

    def test_no_calibration_never_launches_worker(self):
        a=self.application();a.calibrations={}
        with patch('app.threading.Thread') as thread:
            a.start();thread.assert_not_called()
        self.assertIn('Calibre',a.status.set.call_args.args[0])

    def test_reset_budget_requires_reset_calibration(self):
        a=self.application(2,1)
        with patch('app.desktop.screen_point',return_value=(50,50)),patch('app.threading.Thread') as thread:
            a.start();thread.assert_not_called()

    def test_reset_start_needs_no_yes_calibration_or_tesseract(self):
        a=self.application(2,1)
        a.calibrations['reset']=dict(a.calibrations['advance'])
        with patch('app.desktop.screen_point',return_value=(50,50)),patch('app.threading.Thread') as thread:
            a.start();thread.return_value.start.assert_called_once()



if __name__=='__main__':unittest.main()
