#pragma once
#include <BNMIncludes.hpp>

#undef AttemptingMove
#undef Immediately
namespace GlobalNamespace {
	enum class GravityApplicationMode : int
	{
		AttemptingMove = 0,
		Immediately = 1
	};
}
