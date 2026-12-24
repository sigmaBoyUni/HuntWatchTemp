#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef HandLeft
#undef HandRight
namespace GlobalNamespace {
	enum class Hand : int
	{
		None = -1,
		HandLeft = 0,
		HandRight = 1
	};
}
