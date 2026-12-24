#pragma once
#include <BNMIncludes.hpp>

#undef Custom
#undef Far
#undef Direct
namespace GlobalNamespace {
	enum class VirtualKeyboardLocationType : int
	{
		Custom = 0,
		Far = 1,
		Direct = 2
	};
}
