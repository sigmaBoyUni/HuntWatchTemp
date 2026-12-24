#pragma once
#include <BNMIncludes.hpp>

#undef Inactive
#undef PrimaryInputDown
#undef PrimaryInputDownStay
#undef PrimaryInputUp
namespace OculusSampleFramework {
	enum class ToolInputState : int
	{
		Inactive = 0,
		PrimaryInputDown = 1,
		PrimaryInputDownStay = 2,
		PrimaryInputUp = 3
	};
}
