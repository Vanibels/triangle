@echo off
cls
color 2
title Triangle Generator - Build & Run
echo ===========================================
echo   BUILD SYSTEM - TRIANGLE GENERATOR (C++17)
echo ===========================================

:: 1. Vérification/Création du dossier de sortie
if not exist "out" mkdir "out"

:: 2. Compilation
echo Compiling...
g++ -std=c++17 .\src\triangle.cpp -I. -o .\out\tri.exe

:: 3. Vérification du succès de la compilation
if %errorlevel% neq 0 (
    echo.
    echo [ERROR] Compilation failed. Check your code!
    pause
    exit /b %errorlevel%
)

echo [SUCCESS] Compilation finished.
echo.
echo ===========================================
echo   RUNNING PROGRAM...
echo ===========================================
echo.

:: 4. Lancement du programme
cd out
.\tri.exe
cd ..

echo.
echo ===========================================
echo   DONE. Press any key to exit.
pause > nul