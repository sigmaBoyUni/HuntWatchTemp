#pragma once
#include <BNMIncludes.hpp>

#undef Truncate
#undef Overflow
namespace UnityEngine {
	enum class VerticalWrapMode : int
	{
		Truncate = 0,
		Overflow = 1
	};
}
