#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Left
#undef Top
#undef Right
#undef Bottom
#undef All
namespace GlobalNamespace {
	enum class Edges : int
	{
		None = 0,
		Left = 1,
		Top = 2,
		Right = 4,
		Bottom = 8,
		All = 15
	};
}
