#pragma once

#include "Console.h"
#include "Runtime.h"
#include "Scene.h"

namespace Engine
{
    extern Runtime* runtimeInstance;
    extern Console* runtimeConsole;
    extern Scene* runtimeScene;

    Runtime& GetRuntime();
    Console& GetConsole();
    Scene& GetScene();
}
