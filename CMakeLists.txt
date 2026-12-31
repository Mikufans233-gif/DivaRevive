cmake_minimum_required(VERSION 3.15...4.4)
project(ProjectDivaRevive
    VERSION 0.01
    DESCRIPTION "A Practice Project, to make itself like Project Diva"
    LANGUAGES C)

## require out-of-source builds
file(TO_CMAKE_PATH "${PROJECT_BINARY_DIR}/CMakeLists.txt" LOC_PATH)
if(EXISTS "${LOC_PATH}")    # if the specified dir contains CMAKE text, it must be source dir
    message(FATAL_ERROR "You cannot build in a source directory (containing CMAKE files).")
endif()

# set the output directory for built objects.
# This makes sure that the dynamic library goes into the build directory automatically.
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIGURATION>")


# add SQLite3 library
file(GLOB SQLITE3_SOURCES "SQLite3/*.c")
add_library(SQLite3 SHARED ${SQLITE3_SOURCES})
target_include_directories(SQLite3 PUBLIC "SQLite3/")
target_compile_features(SQLite3 PUBLIC c_std_23)

# add SDL3 library
add_subdirectory(SDL EXCLUDE_FROM_ALL)
add_subdirectory(SDL_image EXCLUDE_FROM_ALL)

# add yaml parsing library
add_subdirectory(libfyaml EXCLUDE_FROM_ALL REQUIRED)

# add my SHALLOW implementation for layers
file(GLOB LAYERS_SOURCES "Layers/*.c")
add_library(Layers STATIC ${LAYERS_SOURCES})
target_include_directories(Layers PUBLIC "Layers/")
target_compile_features(Layers PUBLIC c_std_23)
target_link_libraries(Layers PUBLIC SDL3::SDL3 PUBLIC SDL3_image::SDL3_image)

add_executable(main main.c)
target_link_libraries(main PUBLIC SQLite3)  #target to be linked -- how to link -- libraries to be linked
target_link_libraries(main PUBLIC SDL3_image::SDL3_image SDL3::SDL3)
target_link_libraries(main PUBLIC Layers)
target_link_libraries(main PUBLIC libfyaml::libfyaml)
target_compile_features(main PUBLIC c_std_23)

message("Dive in the REVIVED Diva World now!")
#COMPLEX KEYWORD can be used for variable arguments, like __VA_ARGS__