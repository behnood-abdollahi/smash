cmake_minimum_required(VERSION 3.16)
project(smash LANGUAGES C)

add_executable(smash
    src/main.c
    src/parser.c
    src/exec.c
)

target_include_directories(smash PRIVATE include)

target_compile_features(smash PRIVATE c_std_11)
target_compile_options(smash PRIVATE -Wall -Wextra -Werror)
