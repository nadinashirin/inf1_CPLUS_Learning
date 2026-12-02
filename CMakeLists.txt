cmake_minimum_required(VERSION 3.20)
project(inf1_CPLUS_Learning CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Alle Themenordner finden: 10_classes, 11_pointer, ...
file(GLOB TOPIC_DIRS LIST_DIRECTORIES true "${CMAKE_SOURCE_DIR}/[0-9][0-9]_*")

foreach(topic_dir ${TOPIC_DIRS})
    if(NOT IS_DIRECTORY "${topic_dir}")
        continue()
    endif()
    get_filename_component(topic "${topic_dir}" NAME)

    file(GLOB sub_dirs LIST_DIRECTORIES true "${topic_dir}/*")
    foreach(sub_dir ${sub_dirs})
        if(NOT IS_DIRECTORY "${sub_dir}")
            continue()
        endif()
        get_filename_component(name "${sub_dir}" NAME)

        if(EXISTS "${sub_dir}/main.cpp")
            # a) Ordner mit main.cpp -> ein Programm aus allen .cpp darin
            file(GLOB_RECURSE sub_src CONFIGURE_DEPENDS "${sub_dir}/*.cpp")
            add_executable(${topic}_${name} ${sub_src})
            target_include_directories(${topic}_${name} PRIVATE "${sub_dir}")
        else()
            # b) Ordner ohne main.cpp -> jede .cpp mit eigener main() ist ein Programm
            file(GLOB loose_files CONFIGURE_DEPENDS "${sub_dir}/*.cpp")
            foreach(src ${loose_files})
                file(READ "${src}" content)
                if(content MATCHES "int[ \t\r\n]+main[ \t]*\\(")
                    get_filename_component(prog "${src}" NAME_WE)
                    add_executable(${topic}_${name}_${prog} "${src}")
                endif()
            endforeach()
        endif()
    endforeach()
endforeach()
