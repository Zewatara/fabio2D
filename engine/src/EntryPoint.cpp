#include "Game.h"
#include "Engine.h"

#include <exception>
#include <iostream>
#include <memory>

int main()
{
    try
    {
        std::unique_ptr<Engine::Game> game = create_game();
        Engine::Runtime runtime{ game->config() };

        Engine::runtimeInstance = &runtime;
        Engine::runtimeConsole = &runtime.GetConsole();
        Engine::runtimeScene = &runtime.GetScene();

        return runtime.Run();
    }
    catch (const std::exception& error)
    {
        std::cerr << "Fatal error: " << error.what() << '\n';
    }

    return 1;
}
