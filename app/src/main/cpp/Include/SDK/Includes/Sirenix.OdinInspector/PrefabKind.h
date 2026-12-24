#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef InstanceInScene
#undef InstanceInPrefab
#undef Regular
#undef Variant
#undef NonPrefabInstance
#undef PrefabInstance
#undef PrefabAsset
#undef PrefabInstanceAndNonPrefabInstance
#undef All
namespace Sirenix {
	namespace OdinInspector {
		enum class PrefabKind : int
		{
			None = 0,
			InstanceInScene = 1,
			InstanceInPrefab = 2,
			Regular = 4,
			Variant = 8,
			NonPrefabInstance = 16,
			PrefabInstance = 3,
			PrefabAsset = 12,
			PrefabInstanceAndNonPrefabInstance = 19,
			All = 31
		};
	}
}
