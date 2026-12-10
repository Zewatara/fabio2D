#pragma once

#include "Console.h"

#include <string>
#include <memory>

namespace Engine
{
    struct EngineConfig
    {
        std::string title = "fabio2D";
        short width = 800;
        short height = 600;
    };

    class Runtime final
    {

    public:
        explicit Runtime(const EngineConfig& config);
        ~Runtime();

        int Run();
        void quit() { quitRequested = true; }

        struct Impl;
        std::unique_ptr<Impl> impl;
        bool quitRequested = false;

    private:
        friend class Game;

        Console runtimeConsole;
    };
}