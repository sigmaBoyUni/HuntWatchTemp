#pragma once
#include <BNMIncludes.hpp>

#undef ForceFeedbackSupported
#undef Wireless
#undef VoiceSupported
#undef PluginModulesSupported
#undef NoNavigation
namespace GlobalNamespace {
	enum class DeviceFlags : int
	{
		ForceFeedbackSupported = 1,
		Wireless = 2,
		VoiceSupported = 4,
		PluginModulesSupported = 8,
		NoNavigation = 16
	};
}
