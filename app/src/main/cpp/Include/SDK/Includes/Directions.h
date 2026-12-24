#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef North
#undef South
#undef East
#undef West
namespace GlobalNamespace {
	enum class Directions : int
	{
		None = 0,
		North = 1,
		South = 2,
		East = 4,
		West = 8
	};
}
