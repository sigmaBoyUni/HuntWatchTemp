#pragma once
#include <BNMIncludes.hpp>

#undef Always
#undef IgnoreIfAppNotFocused
namespace GlobalNamespace {
	enum class UpdateMode : int
	{
		Always = 0,
		IgnoreIfAppNotFocused = 1
	};
}
