#pragma once

#include <string>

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
		//ANSI console codes.
		std::string colorDefaultLB = "\033[0m\n";
		std::string colorEngine = "\033[36m";
		std::string colorWarning = "\033[33m";
		std::string colorError = "\033[31m";
	};
}

#include "Templates/ConsoleTemplates.h"
