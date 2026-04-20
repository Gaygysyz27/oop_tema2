cmake_minimum_required(VERSION 4.1)
project(OOP_Project)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(OOP_Project
        Banca.cpp
        Banca.h
        Client.cpp
        Client.h
        Credit.cpp
        Credit.h
        CreditAuto.cpp
        CreditAuto.h
        CreditIpotecar.cpp
        CreditIpotecar.h
        CreditNevoiPersonale.cpp
        CreditNevoiPersonale.h
        Exceptii.h
        main.cpp)
