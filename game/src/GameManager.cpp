#include "Engine.h"
#include "Console.h"

#include "GameManager.h"

void GameManager::OnCreate()
{
    Engine::GetConsole().Log(10);
}

