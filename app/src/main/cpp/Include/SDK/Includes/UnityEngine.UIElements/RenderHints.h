#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef GroupTransform
#undef BoneTransform
#undef ClipWithScissors
#undef MaskContainer
#undef DynamicColor
#undef DirtyOffset
#undef DirtyGroupTransform
#undef DirtyBoneTransform
#undef DirtyClipWithScissors
#undef DirtyMaskContainer
#undef DirtyAll
namespace UnityEngine {
	namespace UIElements {
		enum class RenderHints : int
		{
			None = 0,
			GroupTransform = 1,
			BoneTransform = 2,
			ClipWithScissors = 4,
			MaskContainer = 8,
			DynamicColor = 16,
			DirtyOffset = 5,
			DirtyGroupTransform = 32,
			DirtyBoneTransform = 64,
			DirtyClipWithScissors = 128,
			DirtyMaskContainer = 256,
			DirtyAll = 480
		};
	}
}
