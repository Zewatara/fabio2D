#include "Types/Object.h"

namespace Engine
{
	class Scene
	{

	public:
		Scene();
		~Scene();

		template<typename Object>
		void MakeObject();
	};
}