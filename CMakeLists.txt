cmake_minimum_required(VERSION 3.26)
project(educ)

set(CMAKE_CXX_STANDARD 17)

add_executable(educ main.cpp
        Person.h
        Student.h
        Postgraduate.h
        CircularList.cpp)
