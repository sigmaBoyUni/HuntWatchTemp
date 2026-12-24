#pragma once
#include <BNMIncludes.hpp>

#undef ControlC
#undef ControlBreak
namespace System {
	enum class ConsoleSpecialKey : int
	{
		ControlC = 0,
		ControlBreak = 1
	};
}
