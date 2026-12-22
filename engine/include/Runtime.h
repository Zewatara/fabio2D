#pragma once

#include "Console.h"
#include "Scene.h"
#include "Window.h"
#include "Types/Object.h"

#include <string>
#include <memory>

namespace Engine
{
    struct EngineConfig
    {
        std::string title = "fabio2D";
        short width = 800;
        short height = 600;
        Object* (*gameManager)() = nullptr;
    };

    class Runtime final
    {

    public:
        explicit Runtime(const EngineConfig& config);
        ~Runtime();

        int Run();
        void quit() { quitRequested = true; }

        Console& GetConsole() {return runtimeConsole;}

    private:
        Console runtimeConsole;
        Window window;
        Scene runtimeScene;

        Object* gameManager = nullptr;
        
        bool quitRequested = false;
    };
}