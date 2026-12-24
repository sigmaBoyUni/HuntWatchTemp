#pragma once
#include <BNMIncludes.hpp>

#undef Distorted
#undef Undistorted
#undef MaximumUndistorted
#undef MAX_CAMERA_FRAME_TYPES
namespace OVR {
	namespace OpenVR {
		enum class EVRTrackedCameraFrameType : int
		{
			Distorted = 0,
			Undistorted = 1,
			MaximumUndistorted = 2,
			MAX_CAMERA_FRAME_TYPES = 3
		};
	}
}
