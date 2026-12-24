#pragma once
#include <BNMIncludes.hpp>

#undef k_ELaunchOptionType_None
#undef k_ELaunchOptionType_Default
#undef k_ELaunchOptionType_SafeMode
#undef k_ELaunchOptionType_Multiplayer
#undef k_ELaunchOptionType_Config
#undef k_ELaunchOptionType_OpenVR
#undef k_ELaunchOptionType_Server
#undef k_ELaunchOptionType_Editor
#undef k_ELaunchOptionType_Manual
#undef k_ELaunchOptionType_Benchmark
#undef k_ELaunchOptionType_Option1
#undef k_ELaunchOptionType_Option2
#undef k_ELaunchOptionType_Option3
#undef k_ELaunchOptionType_OculusVR
#undef k_ELaunchOptionType_OpenVROverlay
#undef k_ELaunchOptionType_OSVR
#undef k_ELaunchOptionType_Dialog
namespace Steamworks {
	enum class ELaunchOptionType : int
	{
		k_ELaunchOptionType_None = 0,
		k_ELaunchOptionType_Default = 1,
		k_ELaunchOptionType_SafeMode = 2,
		k_ELaunchOptionType_Multiplayer = 3,
		k_ELaunchOptionType_Config = 4,
		k_ELaunchOptionType_OpenVR = 5,
		k_ELaunchOptionType_Server = 6,
		k_ELaunchOptionType_Editor = 7,
		k_ELaunchOptionType_Manual = 8,
		k_ELaunchOptionType_Benchmark = 9,
		k_ELaunchOptionType_Option1 = 10,
		k_ELaunchOptionType_Option2 = 11,
		k_ELaunchOptionType_Option3 = 12,
		k_ELaunchOptionType_OculusVR = 13,
		k_ELaunchOptionType_OpenVROverlay = 14,
		k_ELaunchOptionType_OSVR = 15,
		k_ELaunchOptionType_Dialog = 1000
	};
}
