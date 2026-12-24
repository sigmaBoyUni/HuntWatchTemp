#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef DontValidateIndices
#undef DontResetBoneBounds
#undef DontNotifyMeshUsers
#undef DontRecalculateBounds
namespace UnityEngine {
	namespace Rendering {
		enum class MeshUpdateFlags : int
		{
			Default = 0,
			DontValidateIndices = 1,
			DontResetBoneBounds = 2,
			DontNotifyMeshUsers = 4,
			DontRecalculateBounds = 8
		};
	}
}
