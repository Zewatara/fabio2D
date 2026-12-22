#include "Window.h"    

#include <SDL3/SDL.h>
#include <stdexcept>

namespace Engine
{
    Window::Window(const std::string & title, short width, short height)
    {
        if (!SDL_Init(SDL_INIT_VIDEO))
        {
            throw std::runtime_error(SDL_GetError());
        }
        
        //dps vai ser adicionado redimensinar e full screen, dps é ativado desativado desativado por cada jogo
        windowHandle = SDL_CreateWindow(title.c_str(), width, height,0); 
        if (!windowHandle)
        {
            const std::string error = SDL_GetError();
            SDL_Quit();
            throw std::runtime_error(error);
        }
    }
    
    Window::~Window()
    {
        SDL_DestroyWindow(windowHandle);
        SDL_Quit(); 
    }
    
    bool Window::PollEvents()
    {
        bool keepRunning = true;
        
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT)
            {
                keepRunning = false;
            }
        }
        return keepRunning;
    }
}