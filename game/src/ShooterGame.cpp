#include "Game.h"

#include <memory>

namespace
{
    class ShooterGame : public Engine::Game
    {
    public:
        Engine::EngineConfig config() const override
        {
            Engine::EngineConfig config;
            config.title = "Xenon 2000";
            config.width = 800;
            config.height = 600;
            return config;
        }
    };
}

std::unique_ptr<Engine::Game> create_game()
{
    return std::make_unique<ShooterGame>();
}