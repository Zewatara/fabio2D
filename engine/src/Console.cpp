#include "Console.h"

#include <iostream>

namespace Engine
{
    Console::Console()
    {
        Console::System("fabio2D Console started");
    }

    Console::~Console()
    {
        Console::System("fabio2D Console stopped");
    }

    template<typename T>
    void Console::Log(const T& content)
    {
        if constexpr(is_standard_output<T>::value)
        {
            std::cout << content << "\n";
            return;
        }

        if constexpr(is_boolean<T>::value)
        {
            std::cout << std::boolalpha << content << "\n";
            return;
        }

        if constexpr(is_vector<T>::value)
        {
            std::cout << "[";

            for (size_t i = 0; i < content.size(); ++i)
            {
                std::cout << content[i];

                if (i < content.size() - 1)
                    std::cout << ", ";
            }

            std::cout << "]\n";
            return;
        }

        if constexpr(is_string<T>::value)
        {
            std::cout << content << "\n";
            return;
        }
    }

    void Console::System(const std::string& input)
    {
        std::cout << colorEngine << "[System]: " << input << colorDefaultLB;
    }

    void Console::Warning(const std::string& input)
    {
        std::cout << colorWarning << "[Warning]: " << input << colorDefaultLB;
    }

    void Console::Error(const std::string& input)
    {
        std::cout << colorError << "[Error]: " << input << colorDefaultLB;
    }
}