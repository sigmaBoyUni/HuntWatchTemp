#pragma once
#include <BNMIncludes.hpp>

#undef Mesh
#undef Skeleton
#undef Both
namespace GlobalNamespace {
	enum class HandsVisualMode : int
	{
		Mesh = 0,
		Skeleton = 1,
		Both = 2
	};
}
