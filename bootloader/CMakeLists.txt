add_executable(bootloader src/main.c)

target_link_libraries(bootloader PRIVATE pico_stdlib)

pico_enable_stdio_usb(bootloader 1)
pico_enable_stdio_uart(bootloader 0)

pico_add_extra_outputs(bootloader)
