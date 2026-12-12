"""Normal desktop input only. No process writes, injected calls or packets."""
from __future__ import annotations
import ctypes as C
from ctypes import wintypes as W
from .win32 import ObservationError


class POINT(C.Structure): _fields_=[('x',W.LONG),('y',W.LONG)]
class RECT(C.Structure): _fields_=[('left',W.LONG),('top',W.LONG),('right',W.LONG),('bottom',W.LONG)]
class MOUSEINPUT(C.Structure):
    _fields_=[('dx',W.LONG),('dy',W.LONG),('mouseData',W.DWORD),('dwFlags',W.DWORD),('time',W.DWORD),('extra',C.c_size_t)]
class KEYBDINPUT(C.Structure):
    _fields_=[('wVk',W.WORD),('wScan',W.WORD),('dwFlags',W.DWORD),('time',W.DWORD),('extra',C.c_size_t)]
class INPUTUNION(C.Union): _fields_=[('mi',MOUSEINPUT),('ki',KEYBDINPUT)]
class INPUT(C.Structure): _fields_=[('type',W.DWORD),('value',INPUTUNION)]


def user_api():
    u=C.WinDLL('user32',use_last_error=True)
    for name,args,result in [
        ('GetForegroundWindow',[],W.HWND),('GetWindowThreadProcessId',[W.HWND,C.POINTER(W.DWORD)],W.DWORD),
        ('GetClientRect',[W.HWND,C.POINTER(RECT)],W.BOOL),('ClientToScreen',[W.HWND,C.POINTER(POINT)],W.BOOL),
        ('IsWindowVisible',[W.HWND],W.BOOL),('IsIconic',[W.HWND],W.BOOL),
        ('GetCursorPos',[C.POINTER(POINT)],W.BOOL),('WindowFromPoint',[POINT],W.HWND),
        ('SetCursorPos',[W.INT,W.INT],W.BOOL),('GetAsyncKeyState',[W.INT],W.SHORT),
        ('SendInput',[W.UINT,C.POINTER(INPUT),W.INT],W.UINT)]:
        f=getattr(u,name);f.argtypes=args;f.restype=result
    return u


def dpi_aware():
    try:
        f=C.WinDLL('user32',use_last_error=True).SetProcessDpiAwarenessContext
        f.argtypes=[C.c_void_p];f.restype=W.BOOL;f(C.c_void_p(-4))
    except AttributeError:
        C.WinDLL('user32').SetProcessDPIAware()


def window_pid(hwnd):
    pid=W.DWORD();user_api().GetWindowThreadProcessId(hwnd,C.byref(pid));return pid.value


def find_window(pid):
    u=user_api();result=[]
    callback_type=C.WINFUNCTYPE(W.BOOL,W.HWND,W.LPARAM)
    def visit(hwnd,_):
        if u.IsWindowVisible(hwnd) and not u.IsIconic(hwnd) and window_pid(hwnd)==pid:
            rect=RECT()
            if u.GetClientRect(hwnd,C.byref(rect)):
                width,height=rect.right-rect.left,rect.bottom-rect.top
                if width>=400 and height>=300: result.append((width*height,hwnd))
        return True
    callback=callback_type(visit)
    u.EnumWindows.argtypes=[callback_type,W.LPARAM];u.EnumWindows.restype=W.BOOL
    if not u.EnumWindows(callback,0) or not result:
        raise ObservationError('Janela do jogo não localizada ou minimizada.')
    return max(result)[1]


def client_rect(hwnd):
    u=user_api();rect=RECT();origin=POINT()
    if u.IsIconic(hwnd) or not u.GetClientRect(hwnd,C.byref(rect)) or not u.ClientToScreen(hwnd,C.byref(origin)):
        raise ObservationError('Janela do jogo indisponível.')
    return origin.x,origin.y,rect.right-rect.left,rect.bottom-rect.top


def foreground_is(pid): return window_pid(user_api().GetForegroundWindow())==pid


def capture_point(pid):
    hwnd=find_window(pid);left,top,width,height=client_rect(hwnd);p=POINT();u=user_api()
    if not u.GetCursorPos(C.byref(p)) or not foreground_is(pid) or window_pid(u.WindowFromPoint(p))!=pid:
        raise ObservationError('Foque o jogo e coloque o cursor sobre o botão antes de pressionar F8.')
    if not left<=p.x<left+width or not top<=p.y<top+height: raise ObservationError('Cursor fora da área do jogo.')
    return dict(x=p.x-left,y=p.y-top,width=width,height=height)


def screen_point(pid, calibration):
    left,top,width,height=client_rect(find_window(pid))
    if (width,height)!=(calibration['width'],calibration['height']):
        raise ObservationError('O tamanho da janela mudou. Recalibre os botões.')
    x,y=left+calibration['x'],top+calibration['y']
    if not left<=x<left+width or not top<=y<top+height: raise ObservationError('Ponto de clique inválido.')
    return x,y


def click(pid, calibration, stop):
    if stop.is_set(): raise ObservationError('Parada solicitada.')
    if not foreground_is(pid): raise ObservationError('Jogo perdeu o foco; execução interrompida.')
    x,y=screen_point(pid,calibration);u=user_api()
    if window_pid(u.WindowFromPoint(POINT(x,y)))!=pid:
        raise ObservationError('Outra janela cobre o botão; execução interrompida.')
    if stop.is_set(): raise ObservationError('Parada solicitada.')
    if not u.SetCursorPos(x,y): raise ObservationError('Não foi possível posicionar o cursor.')
    if stop.is_set() or not foreground_is(pid): raise ObservationError('Parada/foco alterado antes do clique.')
    events=(INPUT*2)()
    events[0].type=events[1].type=0
    events[0].value.mi.dwFlags=2;events[1].value.mi.dwFlags=4
    if u.SendInput(2,events,C.sizeof(INPUT))!=2:
        raise ObservationError('O Windows não aceitou o clique normal.')


def press_y(pid, stop):
    """One normal Y press/release, only following the application's reset click.

    This does not recognize the popup. The caller checks state before sending
    and reconciles the reset and inventory afterwards; uncertainty never retries.
    """
    if stop.is_set(): raise ObservationError('Parada solicitada antes do Y.')
    if not foreground_is(pid): raise ObservationError('Jogo perdeu o foco antes do Y.')
    u=user_api();events=(INPUT*2)()
    for event in events:
        event.type=1
        event.value.ki.wVk=0x59
    events[1].value.ki.dwFlags=2
    if stop.is_set() or not foreground_is(pid):
        raise ObservationError('Parada/foco alterado antes do Y.')
    sent=u.SendInput(2,events,C.sizeof(INPUT))
    if sent!=2:
        # Release the key if Windows accepted only key-down. Never retry Y.
        if sent==1:
            release=(INPUT*1)();release[0]=events[1]
            u.SendInput(1,release,C.sizeof(INPUT))
        raise ObservationError('O Windows não aceitou a tecla Y completa; nenhum reenvio.')
