cmake_minimum_required(VERSION 4.3)
project(inf1_CPLUS_Learning)

set(CMAKE_CXX_STANDARD 14)

add_executable(inf1_CPLUS_Learning
        main.cpp
        students/student.cpp
        students/student.h
        students/student.h
        addressbook/addressbook.cpp
        addressbook/addressbook.h
        findroot/findroot.cpp
        findroot/findroot.h
)
