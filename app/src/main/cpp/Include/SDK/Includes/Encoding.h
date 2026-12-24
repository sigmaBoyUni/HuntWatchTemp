#pragma once
#include <BNMIncludes.hpp>

#undef Half4
#undef RGBA8
#undef RGBA8Mono
namespace GlobalNamespace {
	enum class Encoding : int
	{
		Half4 = 0,
		RGBA8 = 1,
		RGBA8Mono = 2
	};
}
