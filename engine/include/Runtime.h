#pragma once

#include "Console.h"
#include "Scene.h"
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
        std::unique_ptr<Object> (*gameManager)() = nullptr;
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

        Console& GetConsole() {return runtimeConsole;}
        Scene& GetScene() {return runtimeScene;}

    private:
        Console runtimeConsole;
        Scene runtimeScene;
        
        std::unique_ptr<Object> (*gameManagerFactory)() = nullptr;
    };
}
