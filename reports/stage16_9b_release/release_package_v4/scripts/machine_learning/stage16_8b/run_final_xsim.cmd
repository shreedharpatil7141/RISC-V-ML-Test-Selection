@echo off
setlocal
for %%I in ("%~dp0..\..\..") do set "ROOT=%%~fI"
echo START Stage 16.8B XSim wrapper root="%ROOT%" output="%~1"
if not defined VIVADO_SETTINGS_BAT (
  echo Set VIVADO_SETTINGS_BAT to the native Vivado settings64.bat path.
  exit /b 2
)
if not exist "%VIVADO_SETTINGS_BAT%" (
  echo ERROR Vivado settings file not found: "%VIVADO_SETTINGS_BAT%"
  exit /b 2
)
echo Loading native Vivado settings: "%VIVADO_SETTINGS_BAT%"
call "%VIVADO_SETTINGS_BAT%"
if errorlevel 1 (
  echo ERROR Vivado settings call failed with exit code %ERRORLEVEL%.
  exit /b 2
)
set "PYTHON=%LOCALAPPDATA%\Programs\Python\Python311\python.exe"
if not exist "%PYTHON%" (
  echo ERROR Python 3.11 executable not found: "%PYTHON%"
  exit /b 2
)
if "%~1"=="" (
  echo Usage: run_final_xsim.cmd fresh_output_directory
  exit /b 2
)
pushd "%ROOT%"
if errorlevel 1 (
  echo ERROR Could not enter repository root: "%ROOT%"
  exit /b 2
)
"%PYTHON%" scripts\machine_learning\stage16_8b\final_campaign.py campaign --simulator xsim --preparation-dir reports\stage16_8b_preparations\run_20261119T_final18_corrected_preoutcome_v1 --reference-dir reports\stage16_8b_references\run_corrected_v165_scenario_checked_iss_v2_mtvalfix --engineering-dir reports\stage16_8b_fetch_fault_engineering\run_20261119T_mtval_fix_v5 --output-dir "%~1"
set "RC=%ERRORLEVEL%"
popd
if not "%RC%"=="0" echo ERROR XSim campaign wrapper returning exit code %RC%.
if "%RC%"=="0" echo DONE XSim campaign wrapper exit code 0.
exit /b %RC%
