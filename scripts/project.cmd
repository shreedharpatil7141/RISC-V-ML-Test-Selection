@echo off
setlocal
if defined STAGE16_PYTHON_EXE goto configured
if exist "%LOCALAPPDATA%\Programs\Python\Python311\python.exe" set "STAGE16_PYTHON_EXE=%LOCALAPPDATA%\Programs\Python\Python311\python.exe"
if defined STAGE16_PYTHON_EXE goto configured
where py >nul 2>nul
if errorlevel 1 goto missing
py -3 -I -B "%~dp0project.py" %*
exit /b %errorlevel%
:configured
if not exist "%STAGE16_PYTHON_EXE%" goto missing
"%STAGE16_PYTHON_EXE%" -I -B "%~dp0project.py" %*
exit /b %errorlevel%
:missing
echo Python 3.11+ is required. Set STAGE16_PYTHON_EXE to the full path of python.exe. 1>&2
exit /b 1
