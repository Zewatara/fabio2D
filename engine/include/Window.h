#pragma once

#include <string>

struct SDL_Window; //forward declaration evita incluir sdl no header, provavelmente vai mudar para pimpl, é so temporario

namespace Engine
{
    class Window final
    {
        public:
        Window(const std::string & title, short width, short height);
        ~Window();
        
        Window(const Window&) = delete;
        Window& operator=(const Window&) = delete;
        
        bool PollEvents();
        
        SDL_Window* GetHandle() const { return windowHandle; }
        private:
        SDL_Window* windowHandle;
    };
}