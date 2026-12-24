#pragma once
#include <BNMIncludes.hpp>

#undef RelativeOrAbsolute
#undef Absolute
#undef Relative
namespace System {
	enum class UriKind : int
	{
		RelativeOrAbsolute = 0,
		Absolute = 1,
		Relative = 2
	};
}
