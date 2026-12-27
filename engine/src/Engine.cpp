#include "Engine.h"

namespace Engine
{
    Runtime* runtimeInstance = nullptr;
    Console* runtimeConsole = nullptr;
    Scene* runtimeScene = nullptr;

    Runtime& GetRuntime() { return *runtimeInstance; }
    Console& GetConsole() { return *runtimeConsole; }
    Scene& GetScene() { return *runtimeScene; }
}
