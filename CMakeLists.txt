cmake_minimum_required(VERSION 3.14)
include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(Custom-Bootloader C CXX ASM)
set(CMAKE_C_STANDARD 11)
pico_sdk_init()

add_subdirectory(bootloader)
add_subdirectory(application)
