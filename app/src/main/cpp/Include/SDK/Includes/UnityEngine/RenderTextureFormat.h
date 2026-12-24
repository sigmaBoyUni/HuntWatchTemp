#pragma once
#include <BNMIncludes.hpp>

#undef ARGB32
#undef Depth
#undef ARGBHalf
#undef Shadowmap
#undef RGB565
#undef ARGB4444
#undef ARGB1555
#undef Default
#undef ARGB2101010
#undef DefaultHDR
#undef ARGB64
#undef ARGBFloat
#undef RGFloat
#undef RGHalf
#undef RFloat
#undef RHalf
#undef R8
#undef ARGBInt
#undef RGInt
#undef RInt
#undef BGRA32
#undef RGB111110Float
#undef RG32
#undef RGBAUShort
#undef RG16
#undef BGRA10101010_XR
#undef BGR101010_XR
#undef R16
namespace UnityEngine {
	enum class RenderTextureFormat : int
	{
		ARGB32 = 0,
		Depth = 1,
		ARGBHalf = 2,
		Shadowmap = 3,
		RGB565 = 4,
		ARGB4444 = 5,
		ARGB1555 = 6,
		Default = 7,
		ARGB2101010 = 8,
		DefaultHDR = 9,
		ARGB64 = 10,
		ARGBFloat = 11,
		RGFloat = 12,
		RGHalf = 13,
		RFloat = 14,
		RHalf = 15,
		R8 = 16,
		ARGBInt = 17,
		RGInt = 18,
		RInt = 19,
		BGRA32 = 20,
		RGB111110Float = 22,
		RG32 = 23,
		RGBAUShort = 24,
		RG16 = 25,
		BGRA10101010_XR = 26,
		BGR101010_XR = 27,
		R16 = 28
	};
}
