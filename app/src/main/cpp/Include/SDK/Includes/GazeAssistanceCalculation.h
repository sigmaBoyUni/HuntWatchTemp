#pragma once
#include <BNMIncludes.hpp>

#undef FixedSize
#undef ColliderSize
namespace GlobalNamespace {
	enum class GazeAssistanceCalculation : int
	{
		FixedSize = 0,
		ColliderSize = 1
	};
}
