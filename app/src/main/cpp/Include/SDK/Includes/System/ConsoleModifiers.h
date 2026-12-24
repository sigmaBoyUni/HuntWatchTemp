#pragma once
#include <BNMIncludes.hpp>

#undef Alt
#undef Shift
#undef Control
namespace System {
	enum class ConsoleModifiers : int
	{
		Alt = 1,
		Shift = 2,
		Control = 4
	};
}
