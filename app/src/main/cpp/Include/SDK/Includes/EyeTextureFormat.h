#pragma once
#include <BNMIncludes.hpp>

#undef Default
#undef R8G8B8A8_sRGB
#undef R8G8B8A8
#undef R16G16B16A16_FP
#undef R11G11B10_FP
#undef B8G8R8A8_sRGB
#undef B8G8R8A8
#undef R5G6B5
#undef EnumSize
namespace GlobalNamespace {
	enum class EyeTextureFormat : int
	{
		Default = 0,
		R8G8B8A8_sRGB = 0,
		R8G8B8A8 = 1,
		R16G16B16A16_FP = 2,
		R11G11B10_FP = 3,
		B8G8R8A8_sRGB = 4,
		B8G8R8A8 = 5,
		R5G6B5 = 11,
		EnumSize = 2147483647
	};
}
