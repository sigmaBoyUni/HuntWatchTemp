#pragma once
#include <BNMIncludes.hpp>

#undef Alpha8
#undef ARGB4444
#undef RGB24
#undef RGBA32
#undef ARGB32
#undef RGB565
#undef R16
#undef DXT1
#undef DXT5
#undef RGBA4444
#undef BGRA32
#undef RHalf
#undef RGHalf
#undef RGBAHalf
#undef RFloat
#undef RGFloat
#undef RGBAFloat
#undef YUY2
#undef RGB9e5Float
#undef BC4
#undef BC5
#undef BC6H
#undef BC7
#undef DXT1Crunched
#undef DXT5Crunched
#undef PVRTC_RGB2
#undef PVRTC_RGBA2
#undef PVRTC_RGB4
#undef PVRTC_RGBA4
#undef ETC_RGB4
#undef EAC_R
#undef EAC_R_SIGNED
#undef EAC_RG
#undef EAC_RG_SIGNED
#undef ETC2_RGB
#undef ETC2_RGBA1
#undef ETC2_RGBA8
#undef ASTC_4x4
#undef ASTC_5x5
#undef ASTC_6x6
#undef ASTC_8x8
#undef ASTC_10x10
#undef ASTC_12x12
#undef ETC_RGB4_3DS
#undef ETC_RGBA8_3DS
#undef RG16
#undef R8
#undef ETC_RGB4Crunched
#undef ETC2_RGBA8Crunched
#undef ASTC_HDR_4x4
#undef ASTC_HDR_5x5
#undef ASTC_HDR_6x6
#undef ASTC_HDR_8x8
#undef ASTC_HDR_10x10
#undef ASTC_HDR_12x12
#undef RG32
#undef RGB48
#undef RGBA64
#undef ASTC_RGB_4x4
#undef ASTC_RGB_5x5
#undef ASTC_RGB_6x6
#undef ASTC_RGB_8x8
#undef ASTC_RGB_10x10
#undef ASTC_RGB_12x12
#undef ASTC_RGBA_4x4
#undef ASTC_RGBA_5x5
#undef ASTC_RGBA_6x6
#undef ASTC_RGBA_8x8
#undef ASTC_RGBA_10x10
#undef ASTC_RGBA_12x12
namespace UnityEngine {
	enum class TextureFormat : int
	{
		Alpha8 = 1,
		ARGB4444 = 2,
		RGB24 = 3,
		RGBA32 = 4,
		ARGB32 = 5,
		RGB565 = 7,
		R16 = 9,
		DXT1 = 10,
		DXT5 = 12,
		RGBA4444 = 13,
		BGRA32 = 14,
		RHalf = 15,
		RGHalf = 16,
		RGBAHalf = 17,
		RFloat = 18,
		RGFloat = 19,
		RGBAFloat = 20,
		YUY2 = 21,
		RGB9e5Float = 22,
		BC4 = 26,
		BC5 = 27,
		BC6H = 24,
		BC7 = 25,
		DXT1Crunched = 28,
		DXT5Crunched = 29,
		PVRTC_RGB2 = 30,
		PVRTC_RGBA2 = 31,
		PVRTC_RGB4 = 32,
		PVRTC_RGBA4 = 33,
		ETC_RGB4 = 34,
		EAC_R = 41,
		EAC_R_SIGNED = 42,
		EAC_RG = 43,
		EAC_RG_SIGNED = 44,
		ETC2_RGB = 45,
		ETC2_RGBA1 = 46,
		ETC2_RGBA8 = 47,
		ASTC_4x4 = 48,
		ASTC_5x5 = 49,
		ASTC_6x6 = 50,
		ASTC_8x8 = 51,
		ASTC_10x10 = 52,
		ASTC_12x12 = 53,
		ETC_RGB4_3DS = 60,
		ETC_RGBA8_3DS = 61,
		RG16 = 62,
		R8 = 63,
		ETC_RGB4Crunched = 64,
		ETC2_RGBA8Crunched = 65,
		ASTC_HDR_4x4 = 66,
		ASTC_HDR_5x5 = 67,
		ASTC_HDR_6x6 = 68,
		ASTC_HDR_8x8 = 69,
		ASTC_HDR_10x10 = 70,
		ASTC_HDR_12x12 = 71,
		RG32 = 72,
		RGB48 = 73,
		RGBA64 = 74,
		ASTC_RGB_4x4 = 48,
		ASTC_RGB_5x5 = 49,
		ASTC_RGB_6x6 = 50,
		ASTC_RGB_8x8 = 51,
		ASTC_RGB_10x10 = 52,
		ASTC_RGB_12x12 = 53,
		ASTC_RGBA_4x4 = 54,
		ASTC_RGBA_5x5 = 55,
		ASTC_RGBA_6x6 = 56,
		ASTC_RGBA_8x8 = 57,
		ASTC_RGBA_10x10 = 58,
		ASTC_RGBA_12x12 = 59
	};
}
