#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef HMD
#undef Controller
#undef GenericTracker
#undef TrackingReference
#undef DisplayRedirect
#undef Max
namespace OVR {
	namespace OpenVR {
		enum class ETrackedDeviceClass : int
		{
			Invalid = 0,
			HMD = 1,
			Controller = 2,
			GenericTracker = 3,
			TrackingReference = 4,
			DisplayRedirect = 5,
			Max = 6
		};
	}
}
