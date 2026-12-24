#pragma once
#include <BNMIncludes.hpp>

#undef Uninitialized
#undef Calibrating_InProgress
#undef Calibrating_OutOfRange
#undef Running_OK
#undef Running_OutOfRange
namespace OVR {
	namespace OpenVR {
		enum class ETrackingResult : int
		{
			Uninitialized = 1,
			Calibrating_InProgress = 100,
			Calibrating_OutOfRange = 101,
			Running_OK = 200,
			Running_OutOfRange = 201
		};
	}
}
