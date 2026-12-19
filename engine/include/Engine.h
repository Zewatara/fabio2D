#pragma once

#include "Console.h"
#include "Runtime.h"

namespace Engine
{
    extern Runtime* runtimeInstance;
    extern Console* runtimeConsole;

    Runtime& GetRuntime();
    Console& GetConsole();
}