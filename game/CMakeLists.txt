add_executable(Game
    src/ShooterGame.cpp
    src/GameManager.cpp
)

target_link_libraries(Game PRIVATE Engine::Engine)

if(MSVC)
    target_compile_options(Game PRIVATE /W4)
else()
    target_compile_options(Game PRIVATE -Wall -Wextra)
endif()

#Run from debug folder
set_target_properties(Game PROPERTIES
    VS_DEBUGGER_WORKING_DIRECTORY   "$<TARGET_FILE_DIR:Game>"
    XCODE_SCHEME_WORKING_DIRECTORY  "$<TARGET_FILE_DIR:Game>"
)