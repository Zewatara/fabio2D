#include "Engine.h"

namespace Engine
{
    Runtime* runtimeInstance = nullptr;
    Console* runtimeConsole = nullptr;

    Runtime& GetRuntime() { return *runtimeInstance; }
    Console& GetConsole(){ return *runtimeConsole; }
}