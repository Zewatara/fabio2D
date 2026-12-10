cmake_minimum_required(VERSION 3.24)

project(FabIOEngine LANGUAGES C CXX)

#Standards
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

set_property(GLOBAL PROPERTY USE_FOLDERS ON)
include(FetchContent)

#Safeguard for shared libraries
set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)

#SDL3
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON  CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
set(SDL_TESTS OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG        release-3.4.16
    GIT_SHALLOW    TRUE
)

#Box2D
set(BOX2D_SAMPLES     OFF CACHE BOOL "" FORCE)
set(BOX2D_UNIT_TESTS  OFF CACHE BOOL "" FORCE)
set(BOX2D_BENCHMARKS  OFF CACHE BOOL "" FORCE)
set(BOX2D_DOCS        OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    box2d
    GIT_REPOSITORY https://github.com/erincatto/box2d.git
    GIT_TAG        v3.1.1
    GIT_SHALLOW    TRUE
)

#GLM
FetchContent_Declare(
    glm
    GIT_REPOSITORY https://github.com/g-truc/glm.git
    GIT_TAG        1.0.1
    GIT_SHALLOW    TRUE
)

#nlohmann/json
set(JSON_BuildTests OFF CACHE INTERNAL "")
set(JSON_Install OFF CACHE INTERNAL "")
FetchContent_Declare(
    nlohmann_json
    GIT_REPOSITORY https://github.com/nlohmann/json.git
    GIT_TAG        v3.12.0
    GIT_SHALLOW    TRUE
)

FetchContent_MakeAvailable(SDL3 box2d glm nlohmann_json)

add_subdirectory(external/glad)
find_package(OpenGL REQUIRED)

#Projects
add_subdirectory(engine)
add_subdirectory(game)

#Game default target in VS
set_property(DIRECTORY ${CMAKE_SOURCE_DIR} PROPERTY VS_STARTUP_PROJECT Game)

#Tidy IDE tree by hiding third-party targets in a folder
foreach(t glad box2d SDL3-static SDL_uclibc)
    if(TARGET ${t})
        set_target_properties(${t} PROPERTIES FOLDER "external")
    endif()
endforeach()