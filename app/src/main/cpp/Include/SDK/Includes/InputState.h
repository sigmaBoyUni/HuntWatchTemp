#pragma once
#include <BNMIncludes.hpp>

#undef RequestLine
#undef Headers
namespace GlobalNamespace {
	enum class InputState : int
	{
		RequestLine = 0,
		Headers = 1
	};
}
