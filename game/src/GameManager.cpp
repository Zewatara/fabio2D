#include "Engine.h"
#include "Runtime.h"
#include "Console.h"

#include "GameManager.h"

void GameManager::OnCreate()
{
    Engine::GetConsole().Log(10);
}
