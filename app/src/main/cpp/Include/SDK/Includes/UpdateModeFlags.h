#pragma once
#include <BNMIncludes.hpp>

#undef Manual
#undef UnityUpdate
#undef UnityFixedUpdate
#undef UnityLateUpdate
#undef AfterPreviousStep
namespace GlobalNamespace {
	enum class UpdateModeFlags : int
	{
		Manual = 0,
		UnityUpdate = 1,
		UnityFixedUpdate = 2,
		UnityLateUpdate = 4,
		AfterPreviousStep = 8
	};
}
