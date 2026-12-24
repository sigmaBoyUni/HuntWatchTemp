#pragma once
#include <BNMIncludes.hpp>

#undef ToEven
#undef AwayFromZero
namespace System {
	enum class MidpointRounding : int
	{
		ToEven = 0,
		AwayFromZero = 1
	};
}
