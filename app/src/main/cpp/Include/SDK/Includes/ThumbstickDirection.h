#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef North
#undef NorthEast
#undef East
#undef SouthEast
#undef South
#undef SouthWest
#undef West
#undef NorthWest
namespace GlobalNamespace {
	enum class ThumbstickDirection : int
	{
		None = 0,
		North = 1,
		NorthEast = 2,
		East = 3,
		SouthEast = 4,
		South = 5,
		SouthWest = 6,
		West = 7,
		NorthWest = 8
	};
}
