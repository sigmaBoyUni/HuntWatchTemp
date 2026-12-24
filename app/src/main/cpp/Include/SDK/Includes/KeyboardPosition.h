#pragma once
#include <BNMIncludes.hpp>

#undef Far
#undef Near
#undef Direct
#undef Custom
namespace GlobalNamespace {
	enum class KeyboardPosition : int
	{
		Far = 0,
		Near = 1,
		Direct = 1,
		Custom = 2
	};
}
