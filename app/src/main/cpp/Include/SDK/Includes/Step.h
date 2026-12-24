#pragma once
#include <BNMIncludes.hpp>

#undef Render
#undef Physics
namespace GlobalNamespace {
	enum class Step : int
	{
		Render = -1,
		Physics = 0
	};
}
