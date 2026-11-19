@echo off
setlocal
set "ROOT=%~dp0\..\..\.."
for %%I in ("%ROOT%") do set "ROOT=%%~fI"
set "PYTHON=%LOCALAPPDATA%\Programs\Python\Python311\python.exe"
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B "%ROOT%\scripts\machine_learning\stage16_7b\test_stage16_7b.py"
if errorlevel 1 exit /b %errorlevel%
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B "%ROOT%\scripts\machine_learning\stage16_5\test_policy_replay.py"
if errorlevel 1 exit /b %errorlevel%
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B "%ROOT%\scripts\machine_learning\stage16_5\test_stage16_5b.py"
if errorlevel 1 exit /b %errorlevel%
set "PYTHONPATH=%ROOT%\scripts\machine_learning\stage16_5;%PYTHONPATH%"
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B "%ROOT%\scripts\machine_learning\stage16_7a\test_stage16_7a.py"
if errorlevel 1 exit /b %errorlevel%
"C:\Program Files\MATLAB\R2025a\bin\matlab.exe" -batch "addpath('%ROOT%\scripts\machine_learning\stage16_4'); addpath('%ROOT%\scripts\machine_learning\stage16_7b'); r=runtests('%ROOT%\scripts\machine_learning\stage16_7b\test_stage16_7b.m'); assertSuccess(r);"
if errorlevel 1 exit /b %errorlevel%
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B "%ROOT%\scripts\machine_learning\stage16_7b\run_synthetic_e2e.py" "reports\stage16_7b_synthetic_checks\run_%RANDOM%_%RANDOM%" --matlab "C:\Program Files\MATLAB\R2025a\bin\matlab.exe"
if errorlevel 1 exit /b %errorlevel%
echo STAGE16_7B_FOCUSED_CHECKS PASS
endlocal
