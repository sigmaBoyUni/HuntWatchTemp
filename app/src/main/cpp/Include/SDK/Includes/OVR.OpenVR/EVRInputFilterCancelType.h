#pragma once
#include <BNMIncludes.hpp>

#undef VRInputFilterCancel_Timers
#undef VRInputFilterCancel_Momentum
namespace OVR {
	namespace OpenVR {
		enum class EVRInputFilterCancelType : int
		{
			VRInputFilterCancel_Timers = 0,
			VRInputFilterCancel_Momentum = 1
		};
	}
}
