@echo off
echo Compilando...
g++ -o olaMundo.exe *.cpp
if %errorlevel% equ 0 (
    echo Executando...
    olaMundo.exe
    pause
) else (
    echo Erro na compilacao!
    pause
)