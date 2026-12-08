@echo off

echo Switching to project directory...
cd /d C:\Users\Pc\Desktop\Programming\C++\Projects\Student Management System v2.00
echo Switched to project directory successfully!
echo .
echo .
echo Copying the .dll files from lib and bin to project directory...
set "DEST=C:\Users\Pc\Desktop\Programming\C++\Projects\Student Management System v2.00"
set "BIN=C:\Program Files\MySQL\MySQL Server 8.0\bin"
set "LIB=C:\Program Files\MySQL\MySQL Server 8.0\lib"
if not exist "%DEST%" mkdir "%DEST%"
copy /Y "%BIN%\libcrypto-3-x64.dll" "%DEST%\"
copy /Y "%LIB%\libmysql.dll" "%DEST%\"
copy /Y "%BIN%\libssl-3-x64.dll" "%DEST%\"
echo Copied the .dll files successfully!
echo .
echo .
echo Running the compilation command...
echo .
echo .
clang++ -std=c++23 system_v200.cpp -o Student-Management_System-Ver2.00.exe -I "C:\Program Files\MySQL\MySQL Server 8.0\include" -L "C:\Program Files\MySQL\MySQL Server 8.0\lib" -lmysql
echo .
echo .
echo .
echo Ran the compilation command successfully!
pause