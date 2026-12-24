#pragma once
#include <BNMIncludes.hpp>

#undef Exists
#undef Local
#undef Remote
#undef Connected
namespace GlobalNamespace {
	enum class TrackedKeyboardFlags : int
	{
		Exists = 1,
		Local = 2,
		Remote = 4,
		Connected = 8
	};
}
