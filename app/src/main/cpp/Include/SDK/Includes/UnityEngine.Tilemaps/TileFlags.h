#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef LockColor
#undef LockTransform
#undef InstantiateGameObjectRuntimeOnly
#undef KeepGameObjectRuntimeOnly
#undef LockAll
namespace UnityEngine {
	namespace Tilemaps {
		enum class TileFlags : int
		{
			None = 0,
			LockColor = 1,
			LockTransform = 2,
			InstantiateGameObjectRuntimeOnly = 4,
			KeepGameObjectRuntimeOnly = 8,
			LockAll = 3
		};
	}
}
