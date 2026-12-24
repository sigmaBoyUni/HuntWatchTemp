#pragma once
#include <BNMIncludes.hpp>

#undef Hand
#undef World
#undef Head
namespace GlobalNamespace {
	enum class RelativeTo : int
	{
		Hand = 0,
		World = 1,
		Head = 2
	};
}
