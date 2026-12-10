#include "Game.h"

#include <exception>
#include <iostream>
#include <memory>

int main()
{
    try
    {
        std::unique_ptr<Engine::Game> game = create_game();

        Engine::Runtime runtime{ game->config() };
        return runtime.Run();
    }
    catch (const std::exception& error)
    {
        std::cerr << "Fatal error: " << error.what() << '\n';
    }
    return 1;
}