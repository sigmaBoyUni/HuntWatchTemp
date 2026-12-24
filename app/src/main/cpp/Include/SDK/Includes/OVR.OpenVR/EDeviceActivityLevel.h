#pragma once
#include <BNMIncludes.hpp>

#undef k_EDeviceActivityLevel_Unknown
#undef k_EDeviceActivityLevel_Idle
#undef k_EDeviceActivityLevel_UserInteraction
#undef k_EDeviceActivityLevel_UserInteraction_Timeout
#undef k_EDeviceActivityLevel_Standby
namespace OVR {
	namespace OpenVR {
		enum class EDeviceActivityLevel : int
		{
			k_EDeviceActivityLevel_Unknown = -1,
			k_EDeviceActivityLevel_Idle = 0,
			k_EDeviceActivityLevel_UserInteraction = 1,
			k_EDeviceActivityLevel_UserInteraction_Timeout = 2,
			k_EDeviceActivityLevel_Standby = 3
		};
	}
}
