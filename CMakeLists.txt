cmake_minimum_required(VERSION 4.3)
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

    # a) Lose .cpp-Dateien direkt im Themenordner -> je ein Programm
    file(GLOB loose_files CONFIGURE_DEPENDS "${topic_dir}/*.cpp")
    foreach(src ${loose_files})
        get_filename_component(name "${src}" NAME_WE)
        add_executable(${topic}_${name} "${src}"
                10_classes/students/student.cpp)
    endforeach()

    # b) Unterordner mit main.cpp -> ein Programm aus allen .cpp darin
    file(GLOB sub_dirs LIST_DIRECTORIES true "${topic_dir}/*")
    foreach(sub_dir ${sub_dirs})
        if(IS_DIRECTORY "${sub_dir}" AND EXISTS "${sub_dir}/main.cpp")
            get_filename_component(name "${sub_dir}" NAME)
            file(GLOB_RECURSE sub_src CONFIGURE_DEPENDS "${sub_dir}/*.cpp")
            add_executable(${topic}_${name} ${sub_src}
<<<<<<< Updated upstream
                    11_pointer/playlist/playlist.cpp
                    11_pointer/playlist/playlist.h
                    11_pointer/playlist/main.cpp
                    11_pointer/wagen/wagen.cpp
                    11_pointer/wagen/wagen.h
                    11_pointer/wagen/main.cpp
                    10_classes/students/student.cpp
                    10_classes/students/student.cpp
=======
                    11_pointer/pointer_learning/pointer_learning.cpp
                    11_pointer/pointer_learning/pointer_learning.h
                    >>>>>>> Stashed changes
                    12_Speicherverwaltung/speicher/speicher.cpp
                    12_Speicherverwaltung/speicher/stackoverflow.cpp
                    12_Speicherverwaltung/speicher/heap.cpp
            )
            target_include_directories(${topic}_${name} PRIVATE "${sub_dir}")
        endif()
    endforeach()
endforeach()