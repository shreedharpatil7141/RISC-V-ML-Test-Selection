@echo off
setlocal
for %%I in ("%~dp0..\..\..") do set "ROOT=%%~fI"
echo START Stage 16.8B Verilator wrapper root="%ROOT%" output="%~1"
set "WSL=%WINDIR%\System32\wsl.exe"
if not exist "%WSL%" (
  echo ERROR System32 WSL executable not found: "%WSL%"
  exit /b 2
)
set "PYTHON=%LOCALAPPDATA%\Programs\Python\Python311\python.exe"
if not exist "%PYTHON%" (
  echo ERROR Python 3.11 executable not found: "%PYTHON%"
  exit /b 2
)
if "%~1"=="" (
  echo Usage: run_final_verilator.cmd fresh_output_directory
  exit /b 2
)
pushd "%ROOT%"
if errorlevel 1 (
  echo ERROR Could not enter repository root: "%ROOT%"
  exit /b 2
)
"%PYTHON%" scripts\machine_learning\stage16_8b\final_campaign.py campaign --simulator verilator --preparation-dir reports\stage16_8b_preparations\run_20261119T_final18_corrected_preoutcome_v1 --reference-dir reports\stage16_8b_references\run_corrected_v165_scenario_checked_iss_v2_mtvalfix --engineering-dir reports\stage16_8b_fetch_fault_engineering\run_20261119T_mtval_fix_v5 --output-dir "%~1"
set "RC=%ERRORLEVEL%"
popd
if not "%RC%"=="0" echo ERROR Verilator campaign wrapper returning exit code %RC%.
if "%RC%"=="0" echo DONE Verilator campaign wrapper exit code 0.
exit /b %RC%
