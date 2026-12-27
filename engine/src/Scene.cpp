#include "Scene.h"

#include <iostream>

namespace Engine
{
	Scene::Scene()
	{

	}
	Scene::~Scene()
	{

	}

    //via factory from game
    void Scene::MakeObject(std::unique_ptr<Object> (*functionPointer)())
    {
        std::unique_ptr<Object> object = functionPointer();
        object->OnCreate();
        sceneObjects.push_back(std::move(object));
    }
}
