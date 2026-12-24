#pragma once
#include <BNMIncludes.hpp>

#undef World
#undef Local
namespace GlobalNamespace {
	enum class CoordSpace : int
	{
		World = 0,
		Local = 1
	};
}
