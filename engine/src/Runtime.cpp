#include "Runtime.h"
#include "Types/Object.h"

#include <SDL3/SDL.h>
#include <stdexcept>

namespace Engine
{

    Runtime::Runtime(const EngineConfig& config) : window(config.title, config.width, config.height)
    {
        gameManager = config.gameManager();
        gameManager->OnCreate();

        runtimeConsole.System("Runtime started...");
    }

	Runtime::~Runtime()
    {
        runtimeConsole.System("Runtime stopping...");

        //SDL_DestroyWindow(impl->window);
        //SDL_Quit();
    }

    int Runtime::Run()
    {
        runtimeConsole.System("Runtime loop starting...");

        while (!quitRequested)
        {
            if (!window.PollEvents())
            {
                quit();
            }

            SDL_Delay(1); //Please don't hammer my cpu cores!!!
        }

        return 0;
    }
}