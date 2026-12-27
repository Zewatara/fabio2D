#pragma once

#include "Scene.h"

#include <type_traits>
#include <memory>

namespace Engine
{
    template<typename ObjectType>
    void Scene::MakeObject()
    {
        static_assert(std::is_base_of_v<Object, ObjectType>, "Scene error: somewhere in your code you use MakeObject<class>()! This one only creates Objects :c");

        std::unique_ptr<ObjectType> object = std::make_unique<ObjectType>();
        sceneObjects.push_back(std::move(object));
    }
}
