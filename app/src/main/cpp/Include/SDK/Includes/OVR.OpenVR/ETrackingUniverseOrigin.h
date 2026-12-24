#pragma once
#include <BNMIncludes.hpp>

#undef TrackingUniverseSeated
#undef TrackingUniverseStanding
#undef TrackingUniverseRawAndUncalibrated
namespace OVR {
	namespace OpenVR {
		enum class ETrackingUniverseOrigin : int
		{
			TrackingUniverseSeated = 0,
			TrackingUniverseStanding = 1,
			TrackingUniverseRawAndUncalibrated = 2
		};
	}
}
