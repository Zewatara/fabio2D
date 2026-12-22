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

	template<typename Object>
	void Scene::MakeObject()
	{
		std::cout << "trying to make\n";
	}

    void Scene::MakeObject(Object* (*functionPointer)())
    {
        Object* object = functionPointer();
        object->OnCreate();
    }
}
