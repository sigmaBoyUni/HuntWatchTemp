#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HideInInspector
#undef PerRendererData
#undef NoScaleOffset
#undef Normal
#undef HDR
#undef Gamma
#undef NonModifiableTextureData
#undef MainTexture
#undef MainColor
namespace UnityEngine {
	namespace Rendering {
		enum class ShaderPropertyFlags : int
		{
			None = 0,
			HideInInspector = 1,
			PerRendererData = 2,
			NoScaleOffset = 4,
			Normal = 8,
			HDR = 16,
			Gamma = 32,
			NonModifiableTextureData = 64,
			MainTexture = 128,
			MainColor = 256
		};
	}
}
