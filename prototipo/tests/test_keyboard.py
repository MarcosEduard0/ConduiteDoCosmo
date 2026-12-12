import ctypes as C
import threading
import unittest
from unittest.mock import MagicMock, patch
from conduit import desktop
from conduit.win32 import ObservationError


class KeyboardTests(unittest.TestCase):
    def test_y_is_one_press_and_release(self):
        api=MagicMock()
        def send(count,events,size):
            self.assertEqual(count,2)
            self.assertEqual(size,40)
            self.assertEqual([e.type for e in events],[1,1])
            self.assertEqual([e.value.ki.wVk for e in events],[0x59,0x59])
            self.assertEqual([e.value.ki.dwFlags for e in events],[0,2])
            return 2
        api.SendInput.side_effect=send
        with patch.object(desktop,'foreground_is',return_value=True),patch.object(desktop,'user_api',return_value=api):
            desktop.press_y(10,threading.Event())
        api.SendInput.assert_called_once()

    def test_stop_and_focus_loss_never_send_y(self):
        for stopped,focus in [(True,True),(False,False)]:
            event=threading.Event()
            if stopped:event.set()
            with self.subTest(stopped=stopped,focus=focus),patch.object(desktop,'foreground_is',return_value=focus),patch.object(desktop,'user_api') as api:
                with self.assertRaises(ObservationError):desktop.press_y(10,event)
                api.assert_not_called()

    def test_focus_lost_before_send_does_not_send(self):
        api=MagicMock()
        with patch.object(desktop,'foreground_is',side_effect=[True,False]),patch.object(desktop,'user_api',return_value=api):
            with self.assertRaises(ObservationError):desktop.press_y(10,threading.Event())
        api.SendInput.assert_not_called()

    def test_partial_send_releases_key_without_repeating_press(self):
        api=MagicMock();api.SendInput.side_effect=[1,1]
        with patch.object(desktop,'foreground_is',return_value=True),patch.object(desktop,'user_api',return_value=api):
            with self.assertRaises(ObservationError):desktop.press_y(10,threading.Event())
        calls=api.SendInput.call_args_list
        self.assertEqual(len(calls),2)
        self.assertEqual(calls[1].args[0],1)
        self.assertEqual(calls[1].args[1][0].value.ki.dwFlags,2)

    def test_rejected_input_does_not_retry(self):
        api=MagicMock();api.SendInput.return_value=0
        with patch.object(desktop,'foreground_is',return_value=True),patch.object(desktop,'user_api',return_value=api):
            with self.assertRaises(ObservationError):desktop.press_y(10,threading.Event())
        api.SendInput.assert_called_once()


if __name__=='__main__':unittest.main()
