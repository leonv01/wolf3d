cmake_minimum_required(VERSION 3.20)
project(wolf3d C)

set(CMAKE_C_STANDARD 90)

add_subdirectory(extern/raylib)
set(RAYLIB_STATIC ON)

file(GLOB SRC_FILES
    ${CMAKE_CURRENT_SOURCE_DIR}/WOLFSRC/*.C
    ${CMAKE_CURRENT_SOURCE_DIR}/WOLFSRC/*.c
)

foreach(file IN LISTS SRC_FILES)
    get_filename_component(ext ${file} EXT)
    if(ext STREQUAL ".C")
        set_source_files_properties(${file} PROPERTIES LANGUAGE C)
    endif()
endforeach()

add_executable(wolf3d ${SRC_FILES})

target_link_libraries(wolf3d PRIVATE raylib)

target_compile_definitions(wolf3d PRIVATE RAYLIB_STATIC)