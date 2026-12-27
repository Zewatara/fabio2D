#pragma once

#include "Types/Object.h"

#include <memory>
#include <vector>

namespace Engine
{
	class Scene
	{

	public:
		Scene();
		~Scene();

		template<typename Object>
		void MakeObject();
        
        //Creating via pointer from game.
        void MakeObject(std::unique_ptr<Object> (*functionPointer)());
        
    private:
        std::vector<std::unique_ptr<Object>> sceneObjects;
	};
}

#include "Templates/SceneTemplates.h"
