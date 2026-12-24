#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef UnloadAllEmbeddedSceneObjects
namespace UnityEngine {
	namespace SceneManagement {
		enum class UnloadSceneOptions : int
		{
			None = 0,
			UnloadAllEmbeddedSceneObjects = 1
		};
	}
}
