cmake_minimum_required(VERSION 4.2)
project(Tic_Tac_Toe C)

set(CMAKE_C_STANDARD 11)

add_executable(Tic_Tac_Toe main.c
        Structural_Defenitions.h
        Tic_Tac_Toe.c
        Tic_Tac_Toe.h
        Play_and_Cpu.c
        Play_and_Cpu.h
)
