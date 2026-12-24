#pragma once
#include <BNMIncludes.hpp>

#undef OpenGL2
#undef Direct3D9
#undef Direct3D11
#undef PlayStation3
#undef Null
#undef Xbox360
#undef OpenGLES2
#undef OpenGLES3
#undef PlayStationVita
#undef PlayStation4
#undef XboxOne
#undef PlayStationMobile
#undef Metal
#undef OpenGLCore
#undef Direct3D12
#undef N3DS
#undef Vulkan
#undef Switch
#undef XboxOneD3D12
#undef GameCoreXboxOne
#undef GameCoreScarlett
#undef GameCoreXboxSeries
#undef PlayStation5
#undef PlayStation5NGGC
namespace UnityEngine {
	namespace Rendering {
		enum class GraphicsDeviceType : int
		{
			OpenGL2 = 0,
			Direct3D9 = 1,
			Direct3D11 = 2,
			PlayStation3 = 3,
			Null = 4,
			Xbox360 = 6,
			OpenGLES2 = 8,
			OpenGLES3 = 11,
			PlayStationVita = 12,
			PlayStation4 = 13,
			XboxOne = 14,
			PlayStationMobile = 15,
			Metal = 16,
			OpenGLCore = 17,
			Direct3D12 = 18,
			N3DS = 19,
			Vulkan = 21,
			Switch = 22,
			XboxOneD3D12 = 23,
			GameCoreXboxOne = 24,
			GameCoreScarlett = -1,
			GameCoreXboxSeries = 25,
			PlayStation5 = 26,
			PlayStation5NGGC = 27
		};
	}
}
