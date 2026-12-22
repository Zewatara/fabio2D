add_library(Engine STATIC
    src/Engine.cpp
    src/Console.cpp
    src/Runtime.cpp
    src/EntryPoint.cpp
    src/Scene.cpp
    src/Window.cpp
)

add_library(Engine::Engine ALIAS Engine)
target_include_directories(Engine PUBLIC include)

target_link_libraries(Engine
    PRIVATE
        SDL3::SDL3
        glad
        OpenGL::GL
        box2d
        glm::glm
        nlohmann_json::nlohmann_json
)

if(MSVC)
    target_compile_options(Engine PRIVATE /W4)
else()
    target_compile_options(Engine PRIVATE -Wall -Wextra)
endif()