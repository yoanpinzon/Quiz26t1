cmake_minimum_required(VERSION 3.30)
project(Quiz26t1)

set(CMAKE_CXX_STANDARD 20)

add_executable(Quiz26t1 main.cpp
        Animal.cpp
        Animal.h
        Perro.cpp
        Perro.h
        Gato.cpp
        Gato.h
        Vaca.cpp
        Vaca.h)
