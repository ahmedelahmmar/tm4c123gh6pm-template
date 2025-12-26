cmake_minimum_required(VERSION 3.5)
project(tm4c123gh6pm_template LANGUAGES C)


set(CC_PREFIX arm-none-eabi)

set(CMAKE_C_COMPILER ${CC_PREFIX}-gcc)
set(CMAKE_OBJCOPY    ${CC_PREFIX}-objcopy)
set(CMAKE_OBJDUMP    ${CC_PREFIX}-objdump)
set(CMAKE_SIZE       ${CC_PREFIX}-size)


set(CPU_FLAGS
    -mcpu=cortex-m4
    -mthumb
    -mfpu=fpv4-sp-d16
    -mfloat-abi=hard
)

set(CC_FLAGS
    -g
    -Wall
    -Wextra
    -Werror 
)


set(LD_FLAGS PRIVATE
    -nostartfiles
    -Wl,-Map=${CMAKE_BINARY_DIR}/${PROJECT_NAME}.map
    -Wl,-T${CMAKE_SOURCE_DIR}/linker/tm4c123gh6pm_linker_script.ld
)



file(GLOB_RECURSE SRC_FILES CONFIGURE_DEPENDS
    ${CMAKE_SOURCE_DIR}/src/*.c
    ${CMAKE_SOURCE_DIR}/startup/*.c
)


# set(INC_DIRS ${CMAKE_SOURCE_DIR}/include)
file(GLOB_RECURSE HEADER_FILES CONFIGURE_DEPENDS
    ${CMAKE_SOURCE_DIR}/src/*.h
    ${CMAKE_SOURCE_DIR}/include/*.h
)
set(INC_DIRS "")
foreach(header ${HEADER_FILES})
    get_filename_component(dir ${header} DIRECTORY)
    list(APPEND INC_DIRS ${dir})
endforeach()
list(REMOVE_DUPLICATES INC_DIRS)


add_executable(${PROJECT_NAME}.elf ${SRC_FILES})
target_include_directories(${PROJECT_NAME}.elf PRIVATE ${INC_DIRS})



target_compile_options(${PROJECT_NAME}.elf PRIVATE ${CPU_FLAGS} ${CC_FLAGS})
target_link_options(${PROJECT_NAME}.elf PRIVATE ${CPU_FLAGS} ${LD_FLAGS})




add_custom_command(TARGET ${PROJECT_NAME}.elf POST_BUILD
    COMMAND ${CMAKE_OBJCOPY} -O ihex
        ${PROJECT_NAME}.elf
        ${PROJECT_NAME}.hex
    COMMAND ${CMAKE_OBJCOPY} -O binary
        ${PROJECT_NAME}.elf
        ${PROJECT_NAME}.bin
    COMMAND ${CMAKE_SIZE}
        ${PROJECT_NAME}.elf
)



add_custom_target(flashd 
    COMMAND openocd
        -f ${CMAKE_SOURCE_DIR}/scripts/OpenOCD.cfg
        -c "program ${PROJECT_NAME}.elf verify reset exit"
    DEPENDS ${PROJECT_NAME}.elf
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
    USES_TERMINAL
)

add_custom_target(flashd-gdb
    COMMAND ${CMAKE_SOURCE_DIR}/scripts/debug.sh
    DEPENDS ${PROJECT_NAME}.elf
    USES_TERMINAL
)

add_custom_target(flashp
    COMMAND openocd
        -f ${CMAKE_SOURCE_DIR}/scripts/OpenOCD.cfg
        -c "program ${PROJECT_NAME}.hex verify reset exit"
    DEPENDS ${PROJECT_NAME}.hex
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
    USES_TERMINAL
)