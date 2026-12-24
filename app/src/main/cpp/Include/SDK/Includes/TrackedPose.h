#pragma once
#include <BNMIncludes.hpp>

#undef LeftEye
#undef RightEye
#undef Center
#undef Head
#undef LeftPose
#undef RightPose
#undef ColorCamera
#undef DepthCameraDeprecated
#undef FisheyeCameraDeprected
#undef DeviceDeprecated
#undef RemotePose
namespace GlobalNamespace {
	enum class TrackedPose : int
	{
		LeftEye = 0,
		RightEye = 1,
		Center = 2,
		Head = 3,
		LeftPose = 4,
		RightPose = 5,
		ColorCamera = 6,
		DepthCameraDeprecated = 7,
		FisheyeCameraDeprected = 8,
		DeviceDeprecated = 9,
		RemotePose = 10
	};
}
