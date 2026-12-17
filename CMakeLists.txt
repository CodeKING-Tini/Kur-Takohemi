cmake_minimum_required(VERSION 3.16)
project(Kur-Takohemi LANGUAGES CXX)

set(SKEDARET
    "Altin Gashi/main.cpp"
    "Andi Shaqiri/vota.cpp"
    "Malak Mourad/numerimi.cpp"
    "Alea Bujari/rezultati.cpp"
    "Shared/takimi.h"
)

add_executable(Kur-Takohemi ${SKEDARET})
set_target_properties(Kur-Takohemi PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED YES
    CXX_EXTENSIONS NO
    VS_DEBUGGER_WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
)

if(MSVC)
    target_compile_options(Kur-Takohemi PRIVATE /W4 /utf-8 /permissive-)
else()
    target_compile_options(Kur-Takohemi PRIVATE -Wall -Wextra -Wpedantic)
endif()

# Edhe në zgjidhjen e krijuar nga CMake, skedarët ndahen sipas dosjeve.
source_group(TREE "${CMAKE_CURRENT_SOURCE_DIR}" FILES ${SKEDARET})
set_property(DIRECTORY PROPERTY VS_STARTUP_PROJECT Kur-Takohemi)
