cmake_minimum_required(VERSION 4.0)
project(MonsterLevelAdjusterHapke)

set(CMAKE_CXX_STANDARD 20)

add_executable(MonsterLevelAdjusterHapke main.cpp
        Monster.h
        Monster.cpp
        StatScaler.cpp
        StatScaler.h
        DamageRollReader.cpp
        DamageRollReader.h)
