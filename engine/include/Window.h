#pragma once

#include <memory>
#include <string>

namespace Engine
{
    class Window final // final = last one of the hierarchy, nothing can derive from window
    {
        public:
        Window(const std::string & title, short width, short height);
        ~Window();
        
        Window(const Window&) = delete;
        Window& operator=(const Window&) = delete;
        
        bool PollEvents();
        
        private:
        
        struct impl;
        std::unique_ptr<impl> pimpl;
    };
    
}