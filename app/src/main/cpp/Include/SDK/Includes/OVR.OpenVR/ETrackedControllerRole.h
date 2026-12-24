#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef LeftHand
#undef RightHand
#undef OptOut
#undef Max
namespace OVR {
	namespace OpenVR {
		enum class ETrackedControllerRole : int
		{
			Invalid = 0,
			LeftHand = 1,
			RightHand = 2,
			OptOut = 3,
			Max = 4
		};
	}
}
