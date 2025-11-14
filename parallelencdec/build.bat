@echo off
echo Building Encryptyor...

REM Create build directory if it doesn't exist
if not exist "build" mkdir build

REM Compile main executable
g++ -std=c++17 -g -Wall -I. -Isrc/app/encryptDecrypt -Isrc/app/fileHandling -Isrc/app/processes ^
    main.cpp ^
    src/app/processes/ProcessManagement.cpp ^
    src/app/fileHandling/IO.cpp ^
    src/app/fileHandling/ReadEnv.cpp ^
    src/app/encryptDecrypt/Cryption.cpp ^
    -o build/encrypt_decrypt.exe

if %ERRORLEVEL% EQU 0 (
    echo Main executable built successfully: build/encrypt_decrypt.exe
) else (
    echo Failed to build main executable
    exit /b 1
)

REM Compile cryption executable
g++ -std=c++17 -g -Wall -I. -Isrc/app/encryptDecrypt -Isrc/app/fileHandling -Isrc/app/processes ^
    src/app/encryptDecrypt/CryptionMain.cpp ^
    src/app/encryptDecrypt/Cryption.cpp ^
    src/app/fileHandling/IO.cpp ^
    src/app/fileHandling/ReadEnv.cpp ^
    -o build/cryption.exe

if %ERRORLEVEL% EQU 0 (
    echo Cryption executable built successfully: build/cryption.exe
    echo.
    echo Build completed successfully!
    echo.
    echo To run the program:
    echo   build\encrypt_decrypt.exe
    echo.
    echo To set encryption key (optional):
    echo   set ENCRYPTION_KEY=5
) else (
    echo Failed to build cryption executable
    exit /b 1
)
