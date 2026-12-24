#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Interpolating
namespace GlobalNamespace {
	enum class InterpolateState : int
	{
		None = 0,
		Interpolating = 1
	};
}
