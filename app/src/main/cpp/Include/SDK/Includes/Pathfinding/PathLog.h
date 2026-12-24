#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Normal
#undef Heavy
#undef InGame
#undef OnlyErrors
namespace Pathfinding {
	enum class PathLog : int
	{
		None = 0,
		Normal = 1,
		Heavy = 2,
		InGame = 3,
		OnlyErrors = 4
	};
}
