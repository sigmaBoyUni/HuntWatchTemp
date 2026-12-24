#pragma once
#include <BNMIncludes.hpp>

#undef ScreenSpace
#undef UV0
#undef UV1
#undef UV2
#undef UV3
#undef UV4
#undef UV5
#undef UV6
#undef UV7
#undef UV8
namespace GlobalNamespace {
	enum class RenderRequestOutputSpace : int
	{
		ScreenSpace = -1,
		UV0 = 0,
		UV1 = 1,
		UV2 = 2,
		UV3 = 3,
		UV4 = 4,
		UV5 = 5,
		UV6 = 6,
		UV7 = 7,
		UV8 = 8
	};
}
