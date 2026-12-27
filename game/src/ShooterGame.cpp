#include "Game.h"
#include "Types/Object.h"

#include "GameManager.h"

#include <memory>

namespace
{
    std::unique_ptr<Object> GameManagerFactory()
    {
        return std::make_unique<GameManager>();
    }

    class ShooterGame : public Engine::Game
    {
    public:
        Engine::EngineConfig config() const override
        {
            Engine::EngineConfig config;
            config.title = "Xenon 2000";
            config.width = 800;
            config.height = 600;
            config.gameManager = GameManagerFactory;
            return config;
        }
    };
}

std::unique_ptr<Engine::Game> create_game()
{
    return std::make_unique<ShooterGame>();
}
