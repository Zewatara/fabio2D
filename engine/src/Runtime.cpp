#include "Runtime.h"
#include "Types/Object.h"

#include <SDL3/SDL.h>
#include <stdexcept>

namespace Engine
{
	struct Runtime::Impl
	{
		SDL_Window* window = nullptr;
	};

    Runtime::Runtime(const EngineConfig& config) : impl{ std::make_unique<Impl>() }
    {
        if (!SDL_Init(SDL_INIT_VIDEO))
        {
            throw std::runtime_error(SDL_GetError());
        }

        impl->window = SDL_CreateWindow(config.title.c_str(), config.width, config.height, 0);
        if (!impl->window)
        {
            SDL_Quit();
            throw std::runtime_error(SDL_GetError());
        }
        
        runtimeConsole.System("Runtime started...");
        
        gameManagerFactory = config.gameManager;
    }

	Runtime::~Runtime()
    {
        runtimeConsole.System("Runtime stopping...");

        SDL_DestroyWindow(impl->window);
        SDL_Quit();
    }

    int Runtime::Run()
    {
        runtimeConsole.System("Runtime loop starting...");

        runtimeScene.MakeObject(gameManagerFactory);
        
        while (!quitRequested)
        {
            SDL_Event event;
            while (SDL_PollEvent(&event))
            {
                if (event.type == SDL_EVENT_QUIT)
                {
                    quit();
                }
            }

            SDL_Delay(1); //Please don't hammer my cpu cores!!!
        }

        return 0;
    }
}
