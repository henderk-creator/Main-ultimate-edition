cmake_minimum_required(VERSION 3.13)
project(NivelCustomMenu VERSION 1.0.0)

find_package(Geode REQUIRED)

setup_geode_mod(NivelCustomMenu)

add_geode_mod(
    NivelCustomMenu
    SOURCES
        src/main.cpp
)
