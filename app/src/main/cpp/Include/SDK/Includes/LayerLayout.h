#pragma once
#include <BNMIncludes.hpp>

#undef Stereo
#undef Mono
#undef DoubleWide
#undef Array
#undef EnumSize
namespace GlobalNamespace {
	enum class LayerLayout : int
	{
		Stereo = 0,
		Mono = 1,
		DoubleWide = 2,
		Array = 3,
		EnumSize = 15
	};
}
