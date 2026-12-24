#pragma once
#include <BNMIncludes.hpp>

#undef FaceTracking
#undef BodyTracking
#undef EyeTracking
#undef Scene
namespace GlobalNamespace {
	enum class Permission : int
	{
		FaceTracking = 0,
		BodyTracking = 1,
		EyeTracking = 2,
		Scene = 3
	};
}
