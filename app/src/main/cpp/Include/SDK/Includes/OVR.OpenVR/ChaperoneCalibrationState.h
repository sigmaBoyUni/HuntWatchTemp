#pragma once
#include <BNMIncludes.hpp>

#undef OK
#undef Warning
#undef Warning_BaseStationMayHaveMoved
#undef Warning_BaseStationRemoved
#undef Warning_SeatedBoundsInvalid
#undef Error
#undef Error_BaseStationUninitialized
#undef Error_BaseStationConflict
#undef Error_PlayAreaInvalid
#undef Error_CollisionBoundsInvalid
namespace OVR {
	namespace OpenVR {
		enum class ChaperoneCalibrationState : int
		{
			OK = 1,
			Warning = 100,
			Warning_BaseStationMayHaveMoved = 101,
			Warning_BaseStationRemoved = 102,
			Warning_SeatedBoundsInvalid = 103,
			Error = 200,
			Error_BaseStationUninitialized = 201,
			Error_BaseStationConflict = 202,
			Error_PlayAreaInvalid = 203,
			Error_CollisionBoundsInvalid = 204
		};
	}
}
