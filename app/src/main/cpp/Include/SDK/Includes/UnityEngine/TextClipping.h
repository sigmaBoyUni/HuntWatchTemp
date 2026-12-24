#pragma once
#include <BNMIncludes.hpp>

#undef Overflow
#undef Clip
namespace UnityEngine {
	enum class TextClipping : int
	{
		Overflow = 0,
		Clip = 1
	};
}
