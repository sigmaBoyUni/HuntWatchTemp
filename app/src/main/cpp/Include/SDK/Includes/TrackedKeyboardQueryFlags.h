#pragma once
#include <BNMIncludes.hpp>

#undef Local
#undef Remote
namespace GlobalNamespace {
	enum class TrackedKeyboardQueryFlags : int
	{
		Local = 2,
		Remote = 4
	};
}
