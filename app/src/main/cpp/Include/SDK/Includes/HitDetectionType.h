#pragma once
#include <BNMIncludes.hpp>

#undef Raycast
#undef SphereCast
#undef ConeCast
namespace GlobalNamespace {
	enum class HitDetectionType : int
	{
		Raycast = 0,
		SphereCast = 1,
		ConeCast = 2
	};
}
