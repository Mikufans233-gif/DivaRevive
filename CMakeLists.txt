cmake_minimum_required(VERSION 3.15...4.4)
project(ProjectDivaRevive
    VERSION 0.01
    DESCRIPTION "A Practice Project, to make itself like Project Diva"
    LANGUAGES C)

set(SQLITE3_PATH "SQLite3" CACHE STRING "Where is the SQLite3.c and SQLite.h?" FORCE)
mark_as_advanced(SQLITE3_PATH)

add_library(SQLite3 "${SQLITE3_PATH}/sqlite3.c" "${SQLITE3_PATH}/sqlite3.h")
target_include_directories(SQLite3 PUBLIC "${SQLITE3_PATH}")
target_compile_features(SQLite3 PUBLIC c_std_23)

add_executable(main main.c)
target_link_libraries(main PUBLIC SQLite3)  #target to be linked -- how to link -- libraries to be linked


message("Dive in the REVIVED Diva World now!")
#COMPLEX KEYWORD can be used for variable arguments, like __VA_ARGS__