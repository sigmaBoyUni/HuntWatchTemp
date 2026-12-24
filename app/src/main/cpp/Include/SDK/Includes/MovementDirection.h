#pragma once
#include <BNMIncludes.hpp>

#undef HeadRelative
#undef HandRelative
namespace GlobalNamespace {
	enum class MovementDirection : int
	{
		HeadRelative = 0,
		HandRelative = 1
	};
}
