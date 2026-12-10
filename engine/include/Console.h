#pragma once

#include <vector>
#include <string>
#include <type_traits>

namespace Engine
{
	class Console final 
	{

	public:
		Console();
		~Console();

		//Logs information to the console.
		template<typename T>
		void Log(const T& content);

		//Writes warnings to the console.
		void Warning(const std::string& input);

		//Writes errors to the console.
		void Error(const std::string& input);

		//Writes system messages to the console.
		void System(const std::string& input);

	private:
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

		//Alloc is used for all type of vector.
		template<typename T, typename Alloc>
		struct is_vector<std::vector<T, Alloc>> : std::true_type {};

		//ANSI console codes.
		std::string colorDefaultLB = "\033[0m\n";
		std::string colorEngine = "\033[36m";
		std::string colorWarning = "\033[33m";
		std::string colorError = "\033[31m";
	};
}