cmake_minimum_required(VERSION 4.1)
project(lab9 C)

set(CMAKE_C_STANDARD 11)

include_directories(include)

add_executable(lab9
        include/pipeline.h
        include/predicate.h
        include/scenario.h
        include/transform.h
        include/utils.h
        src/pipeline.c
        src/predicate.c
        src/scenario.c
        src/transform.c
        src/utils.c
        src/MAIN.c)
