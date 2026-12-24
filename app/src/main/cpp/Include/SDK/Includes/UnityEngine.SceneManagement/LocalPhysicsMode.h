#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Physics2D
#undef Physics3D
namespace UnityEngine {
	namespace SceneManagement {
		enum class LocalPhysicsMode : int
		{
			None = 0,
			Physics2D = 1,
			Physics3D = 2
		};
	}
}
