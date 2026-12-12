from __future__ import annotations
import ctypes as C
from ctypes import wintypes as W
from dataclasses import dataclass
import hashlib
import os
import struct


class ObservationError(RuntimeError):
    pass


class MODULEENTRY32W(C.Structure):
    _fields_ = [('dwSize', W.DWORD), ('th32ModuleID', W.DWORD), ('th32ProcessID', W.DWORD),
                ('GlblcntUsage', W.DWORD), ('ProccntUsage', W.DWORD), ('modBaseAddr', C.c_void_p),
                ('modBaseSize', W.DWORD), ('hModule', W.HMODULE), ('szModule', W.WCHAR * 256),
                ('szExePath', W.WCHAR * 260)]


class PROCESSENTRY32W(C.Structure):
    _fields_ = [('dwSize', W.DWORD), ('cntUsage', W.DWORD), ('th32ProcessID', W.DWORD),
                ('th32DefaultHeapID', C.c_size_t), ('th32ModuleID', W.DWORD), ('cntThreads', W.DWORD),
                ('th32ParentProcessID', W.DWORD), ('pcPriClassBase', W.LONG),
                ('dwFlags', W.DWORD), ('szExeFile', W.WCHAR * 260)]


@dataclass(frozen=True)
class Module:
    pid: int
    name: str
    path: str
    base: int
    size: int


def api():
    if os.name != 'nt' or C.sizeof(C.c_void_p) != 8:
        raise ObservationError('Use Python de 64 bits no Windows.')
    k = C.WinDLL('kernel32', use_last_error=True)
    k.CreateToolhelp32Snapshot.argtypes = [W.DWORD, W.DWORD]
    k.CreateToolhelp32Snapshot.restype = W.HANDLE
    k.CloseHandle.argtypes = [W.HANDLE]
    k.CloseHandle.restype = W.BOOL
    for name, typ in [('Module32FirstW', MODULEENTRY32W), ('Module32NextW', MODULEENTRY32W),
                      ('Process32FirstW', PROCESSENTRY32W), ('Process32NextW', PROCESSENTRY32W)]:
        f = getattr(k, name); f.argtypes = [W.HANDLE, C.POINTER(typ)]; f.restype = W.BOOL
    k.OpenProcess.argtypes = [W.DWORD, W.BOOL, W.DWORD]
    k.OpenProcess.restype = W.HANDLE
    k.ReadProcessMemory.argtypes = [W.HANDLE, C.c_void_p, C.c_void_p, C.c_size_t, C.POINTER(C.c_size_t)]
    k.ReadProcessMemory.restype = W.BOOL
    return k


def processes():
    k = api(); h = k.CreateToolhelp32Snapshot(2, 0)
    if h == C.c_void_p(-1).value:
        raise ObservationError(f'Enumeração de processos: Windows {C.get_last_error()}.')
    result = []
    try:
        entry = PROCESSENTRY32W(); entry.dwSize = C.sizeof(entry)
        ok = k.Process32FirstW(h, C.byref(entry))
        while ok:
            if 'elementclient' in entry.szExeFile.lower():
                result.append((int(entry.th32ProcessID), entry.szExeFile))
            ok = k.Process32NextW(h, C.byref(entry))
    finally:
        k.CloseHandle(h)
    return result


def main_module(pid):
    k = api(); h = k.CreateToolhelp32Snapshot(0x18, pid)
    if h == C.c_void_p(-1).value:
        raise ObservationError(f'Módulos indisponíveis: Windows {C.get_last_error()}.')
    try:
        entry = MODULEENTRY32W(); entry.dwSize = C.sizeof(entry)
        if not k.Module32FirstW(h, C.byref(entry)):
            raise ObservationError(f'Módulo principal indisponível: Windows {C.get_last_error()}.')
        return Module(pid, entry.szModule, entry.szExePath, int(entry.modBaseAddr), int(entry.modBaseSize))
    finally:
        k.CloseHandle(h)


class Memory:
    """Opens PROCESS_QUERY_INFORMATION | PROCESS_VM_READ; no write capability."""
    def __init__(self, pid):
        self.k = api(); self.pid = pid
        self.handle = self.k.OpenProcess(0x400 | 0x10, False, pid)
        if not self.handle:
            raise ObservationError(f'Leitura do processo negada: Windows {C.get_last_error()}.')

    def close(self):
        if self.handle:
            self.k.CloseHandle(self.handle); self.handle = None

    def __enter__(self): return self
    def __exit__(self, *args): self.close()

    def read(self, address, size):
        if not self.handle or not 0x10000 <= address < 0x0000800000000000 or not 0 < size <= 1024 * 1024:
            raise ObservationError('Endereço/tamanho de leitura inválido.')
        result = C.create_string_buffer(size); copied = C.c_size_t()
        if not self.k.ReadProcessMemory(self.handle, address, result, size, C.byref(copied)) or copied.value != size:
            raise ObservationError(f'Falha de leitura em 0x{address:X}: Windows {C.get_last_error()}.')
        return result.raw

    def u64(self, a): return struct.unpack('<Q', self.read(a, 8))[0]
    def u32(self, a): return struct.unpack('<I', self.read(a, 4))[0]
    def i32(self, a): return struct.unpack('<i', self.read(a, 4))[0]
    def u8(self, a): return self.read(a, 1)[0]


def file_sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for block in iter(lambda: f.read(1024 * 1024), b''):
            h.update(block)
    return h.hexdigest()
