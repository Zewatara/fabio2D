#pragma once

#include "Console.h"

namespace Engine
{
	class Engine final
	{

	public:
		Engine();
		~Engine();

	private:
		Console console;

	};
}