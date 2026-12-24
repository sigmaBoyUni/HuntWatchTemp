#pragma once
#include <BNMIncludes.hpp>

#undef STD_INPUT
#undef STD_OUTPUT
#undef STD_ERROR
namespace System {
	enum class Handles : int
	{
		STD_INPUT = -10,
		STD_OUTPUT = -11,
		STD_ERROR = -12
	};
}
