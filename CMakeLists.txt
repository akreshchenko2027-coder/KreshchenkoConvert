cmake_minimum_required(VERSION 3.16)

project(Converter LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ВМИКАЄМО MOC
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(Converter
    main.cpp
    mainwindow.cpp
    mainwindow.h
)

target_link_libraries(Converter PRIVATE Qt6::Widgets)
