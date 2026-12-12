@echo off
setlocal
cd /d "%~dp0"
where pythonw >nul 2>nul
if errorlevel 1 (
  echo Python 64 bits nao encontrado. Instale Python e Pillow conforme README.md.
  pause
  exit /b 1
)
start "" pythonw "%~dp0app.py" --connect
endlocal
