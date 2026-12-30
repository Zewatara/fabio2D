#include "Window.h"    

#include <SDL3/SDL.h>
#include <stdexcept>

namespace Engine
{
    struct Window::impl
    {
        SDL_Window* windowHandle = nullptr;
        
        impl(const std::string& title, short width, short height)
        {
            if (!SDL_Init(SDL_INIT_VIDEO))
            {
                throw std::runtime_error(SDL_GetError());
            }
            
            windowHandle = SDL_CreateWindow(title.c_str(), width, height,0);
            if (!windowHandle)
            {
                const std::string error = SDL_GetError();
                SDL_Quit();
                throw std::runtime_error(error);
            }
        }
        
        ~impl()
        {
            SDL_DestroyWindow(windowHandle);
            SDL_Quit();
        }
        
        impl(const impl&) = delete;
        impl operator=(const impl&) = delete;
        
        bool PollEvents()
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
    };
   
    Window::Window(const std::string& title, short width, short height)
        : pimpl(std::make_unique<impl>(title, width, height))
    {
    }
    
    Window::~Window() = default;

    bool Window::PollEvents()
    {
        return pimpl->PollEvents();
    }
}