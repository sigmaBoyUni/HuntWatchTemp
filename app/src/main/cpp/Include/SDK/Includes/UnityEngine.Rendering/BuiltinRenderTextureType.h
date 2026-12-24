#pragma once
#include <BNMIncludes.hpp>

#undef PropertyName
#undef BufferPtr
#undef RenderTexture
#undef BindableTexture
#undef None
#undef CurrentActive
#undef CameraTarget
#undef Depth
#undef DepthNormals
#undef ResolvedDepth
#undef PrepassNormalsSpec
#undef PrepassLight
#undef PrepassLightSpec
#undef GBuffer0
#undef GBuffer1
#undef GBuffer2
#undef GBuffer3
#undef Reflections
#undef MotionVectors
#undef GBuffer4
#undef GBuffer5
#undef GBuffer6
#undef GBuffer7
namespace UnityEngine {
	namespace Rendering {
		enum class BuiltinRenderTextureType : int
		{
			PropertyName = -4,
			BufferPtr = -3,
			RenderTexture = -2,
			BindableTexture = -1,
			None = 0,
			CurrentActive = 1,
			CameraTarget = 2,
			Depth = 3,
			DepthNormals = 4,
			ResolvedDepth = 5,
			PrepassNormalsSpec = 7,
			PrepassLight = 8,
			PrepassLightSpec = 9,
			GBuffer0 = 10,
			GBuffer1 = 11,
			GBuffer2 = 12,
			GBuffer3 = 13,
			Reflections = 14,
			MotionVectors = 15,
			GBuffer4 = 16,
			GBuffer5 = 17,
			GBuffer6 = 18,
			GBuffer7 = 19
		};
	}
}
