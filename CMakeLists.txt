cmake_minimum_required(VERSION 4.1)
project(UML_und_Klassen)

set(CMAKE_CXX_STANDARD 23)

add_executable(UML_und_Klassen main.cpp
        Person.cpp
        Person.h
        Leistungsnachweis.cpp
        Leistungsnachweis.h
        Fach.cpp
        Fach.h
        Lehrperson.cpp
        Lehrperson.h
        Schueler.cpp
        Schueler.h)
