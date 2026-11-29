cmake_minimum_required(VERSION 3.10)
project(M2OEP-kelester)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(main_app
        main.cpp
        Practice.cpp
        SprintPractice.cpp
        DistancePractice.cpp
        Set.cpp
        testing.cpp
)