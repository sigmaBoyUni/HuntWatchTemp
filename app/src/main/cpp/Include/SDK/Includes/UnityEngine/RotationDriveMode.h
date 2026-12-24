#pragma once
#include <BNMIncludes.hpp>

#undef XYAndZ
#undef Slerp
namespace UnityEngine {
	enum class RotationDriveMode : int
	{
		XYAndZ = 0,
		Slerp = 1
	};
}
