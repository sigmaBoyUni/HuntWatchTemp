#pragma once
#include <BNMIncludes.hpp>

#undef Wrap
#undef Overflow
namespace UnityEngine {
	enum class HorizontalWrapMode : int
	{
		Wrap = 0,
		Overflow = 1
	};
}
