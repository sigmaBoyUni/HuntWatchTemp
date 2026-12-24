#pragma once
#include <BNMIncludes.hpp>

#undef Left
#undef Right
#undef Mono
namespace GlobalNamespace {
	enum class MonoOrStereoscopicEye : int
	{
		Left = 0,
		Right = 1,
		Mono = 2
	};
}
