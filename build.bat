@echo off
REM Script build tự động cho C++ trên Windows
REM Tự động tìm tất cả file .cpp và build thành executable

setlocal enabledelayedexpansion

set OUTPUT_DIR=build\Debug
set OUTPUT_FILE=%OUTPUT_DIR%\outDebug.exe

REM Tạo thư mục build nếu chưa có
if not exist "%OUTPUT_DIR%" mkdir "%OUTPUT_DIR%"

REM Tìm tất cả file .cpp
set FILES=
for %%f in (*.cpp) do (
    set FILES=!FILES! %%f
)

REM Kiểm tra xem có file .cpp nào không
if "!FILES!"=="" (
    echo Không tìm thấy file .cpp nào!
    exit /b 1
)

echo Đang build các file:
echo !FILES!

REM Build với g++
echo.
echo Đang compile...
g++ -g -Wall -std=c++17 !FILES! -o "%OUTPUT_FILE%"

if %ERRORLEVEL% EQU 0 (
    echo.
    echo Build thành công! Output: %OUTPUT_FILE%
    exit /b 0
) else (
    echo.
    echo Build thất bại!
    exit /b 1
)

