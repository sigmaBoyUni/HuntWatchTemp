#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Left
#undef Right
#undef Either
namespace GlobalNamespace {
	enum class MenuHandedness : int
	{
		None = 0,
		Left = 1,
		Right = 2,
		Either = 3
	};
}
