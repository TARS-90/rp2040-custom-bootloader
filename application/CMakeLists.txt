add_executable(application src/main.c)

target_link_libraries(application PRIVATE pico_stdlib)

pico_enable_stdio_usb(application 1)
pico_enable_stdio_uart(application 0)

pico_add_extra_outputs(application)
