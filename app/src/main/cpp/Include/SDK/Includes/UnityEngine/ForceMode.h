#pragma once
#include <BNMIncludes.hpp>

#undef Force
#undef Acceleration
#undef Impulse
#undef VelocityChange
namespace UnityEngine {
	enum class ForceMode : int
	{
		Force = 0,
		Acceleration = 5,
		Impulse = 1,
		VelocityChange = 2
	};
}
