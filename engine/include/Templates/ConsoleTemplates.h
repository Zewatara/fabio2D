#pragma once

#include "Console.h"

#include <iostream>
#include <vector>
#include <string>
#include <type_traits>
#include <typeinfo>

namespace Engine
{
	//Template for normal std::cout.
	template<typename T>
	struct is_standard_output : std::false_type {};

	//Template for booleans.
	template<typename T>
	struct is_boolean : std::false_type {};

	//Template for std::vector.
	template<typename T>
	struct is_vector : std::false_type {};

	//Template for std::string and comparable.
	template<typename T>
	struct is_string : std::bool_constant<std::is_convertible_v<T, std::string>> {};

	template<>
	struct is_standard_output<short> : std::true_type {};

	template<>
	struct is_standard_output<int> : std::true_type {};

	template<>
	struct is_standard_output<float> : std::true_type {};

	template<>
	struct is_standard_output<double> : std::true_type {};

	template<>
	struct is_boolean<bool> : std::true_type {};

	//Alloc is any type of vector.
	template<typename T, typename Alloc>
	struct is_vector<std::vector<T, Alloc>> : std::true_type {};

    /*
     *  Implementation is exposed because compilation of game needs
     *  compiler to be able to create the functions for the templates
     *  while the engine might not need to create them in the first place.
     */
	template<typename T>
	void Console::Log(const T& content)
	{
		if constexpr (is_standard_output<T>::value)
		{
			std::cout << content << "\n";
		}
        
        else if constexpr (is_boolean<T>::value)
        {
            std::cout << std::boolalpha << content << "\n";
        }
                
        else if constexpr (is_string<T>::value)
		{
			std::cout << content << "\n";
		}
        
        else if constexpr (is_vector<T>::value)
        {
            std::cout << "[";

            for (size_t i = 0; i < content.size(); ++i)
            {
                std::cout << content[i];

                if (i < content.size() - 1)
                    std::cout << ", ";
            }

            std::cout << "]\n";
        }
        
        else
        {
            Console::Error(std::string("Trying to log unsupported type: ") + typeid(T).name());
        }
	}
}
