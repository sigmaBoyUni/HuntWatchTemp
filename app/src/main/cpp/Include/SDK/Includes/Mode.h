#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Horizontal
#undef Vertical
#undef Automatic
#undef Explicit
namespace GlobalNamespace {
	enum class Mode : int
	{
		None = 0,
		Horizontal = 1,
		Vertical = 2,
		Automatic = 3,
		Explicit = 4
	};
}
