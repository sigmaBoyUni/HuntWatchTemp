#pragma once
#include <BNMIncludes.hpp>

#undef Ignore
#undef Collide
namespace GlobalNamespace {
	enum class QuerySnapVolumeInteraction : int
	{
		Ignore = 0,
		Collide = 1
	};
}
