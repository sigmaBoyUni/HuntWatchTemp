#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef CR
#undef LF
namespace GlobalNamespace {
	enum class LineState : int
	{
		None = 0,
		CR = 1,
		LF = 2
	};
}
