@echo off
clang++ -std=c++23 main.cpp -o main.exe -lraylib -lopengl32 -lgdi32 -lwinmm -lshell32
pause