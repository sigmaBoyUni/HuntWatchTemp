#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef SceneUp
#undef ObjectUp
#undef ObjectRotationUp
#undef Vector
namespace GlobalNamespace {
	enum class WorldUpType : int
	{
		None = 0,
		SceneUp = 1,
		ObjectUp = 2,
		ObjectRotationUp = 3,
		Vector = 4
	};
}
