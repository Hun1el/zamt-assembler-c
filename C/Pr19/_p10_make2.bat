@echo off


if exist "p10.obj" del "p10.obj"

cl  /c /Fop10.obj  p10.c
if errorlevel 1 goto errasm

link /SUBSYSTEM:CONSOLE p10.obj
if errorlevel 1 goto errlink

goto TheEnd


:errasm
echo _
echo Assembly Error
goto TheEnd

:errlink
echo  _
echo Link error
goto TheEnd


:TheEnd

pause
