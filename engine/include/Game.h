#pragma once

#include "Runtime.h"

#include <memory>

namespace Engine
{
    class Game
    {
    public:
        virtual ~Game() = default;

        virtual EngineConfig config() const { return {}; }
    };
}

std::unique_ptr<Engine::Game> create_game();
