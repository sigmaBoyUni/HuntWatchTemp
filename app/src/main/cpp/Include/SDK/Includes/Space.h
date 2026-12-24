#pragma once
#include <BNMIncludes.hpp>

#undef Local
#undef Parent
#undef Screen
namespace GlobalNamespace {
	enum class Space : int
	{
		Local = 0,
		Parent = 1,
		Screen = 2
	};
}
