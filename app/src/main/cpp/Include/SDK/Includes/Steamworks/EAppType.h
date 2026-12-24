#pragma once
#include <BNMIncludes.hpp>

#undef k_EAppType_Invalid
#undef k_EAppType_Game
#undef k_EAppType_Application
#undef k_EAppType_Tool
#undef k_EAppType_Demo
#undef k_EAppType_Media_DEPRECATED
#undef k_EAppType_DLC
#undef k_EAppType_Guide
#undef k_EAppType_Driver
#undef k_EAppType_Config
#undef k_EAppType_Hardware
#undef k_EAppType_Franchise
#undef k_EAppType_Video
#undef k_EAppType_Plugin
#undef k_EAppType_MusicAlbum
#undef k_EAppType_Series
#undef k_EAppType_Comic_UNUSED
#undef k_EAppType_Beta
#undef k_EAppType_Shortcut
#undef k_EAppType_DepotOnly
namespace Steamworks {
	enum class EAppType : int
	{
		k_EAppType_Invalid = 0,
		k_EAppType_Game = 1,
		k_EAppType_Application = 2,
		k_EAppType_Tool = 4,
		k_EAppType_Demo = 8,
		k_EAppType_Media_DEPRECATED = 16,
		k_EAppType_DLC = 32,
		k_EAppType_Guide = 64,
		k_EAppType_Driver = 128,
		k_EAppType_Config = 256,
		k_EAppType_Hardware = 512,
		k_EAppType_Franchise = 1024,
		k_EAppType_Video = 2048,
		k_EAppType_Plugin = 4096,
		k_EAppType_MusicAlbum = 8192,
		k_EAppType_Series = 16384,
		k_EAppType_Comic_UNUSED = 32768,
		k_EAppType_Beta = 65536,
		k_EAppType_Shortcut = 1073741824,
		k_EAppType_DepotOnly = -2147483647
	};
}
