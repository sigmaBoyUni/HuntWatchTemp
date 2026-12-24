#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef DirectX
#undef OpenGL
#undef Vulkan
#undef IOSurface
#undef DirectX12
#undef DXGISharedHandle
#undef Metal
namespace OVR {
	namespace OpenVR {
		enum class ETextureType : int
		{
			Invalid = -1,
			DirectX = 0,
			OpenGL = 1,
			Vulkan = 2,
			IOSurface = 3,
			DirectX12 = 4,
			DXGISharedHandle = 5,
			Metal = 6
		};
	}
}
