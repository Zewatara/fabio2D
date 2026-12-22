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

	/*
	 *  If you are looking for the Log() method, it was moved into ConsoleTemplates.h
	 *  because the compiler needs the implementation to know how to turn the template into a function :c
	 */
}
