#pragma once
#include <BNMIncludes.hpp>

#undef Volume
#undef Plane
#undef None
namespace GlobalNamespace {
	enum class Transformation : int
	{
		Volume = 0,
		Plane = 1,
		None = 2
	};
}
