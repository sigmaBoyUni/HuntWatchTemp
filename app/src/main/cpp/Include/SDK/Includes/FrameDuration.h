#pragma once
#include <BNMIncludes.hpp>

#undef Frame2dot5ms
#undef Frame5ms
#undef Frame10ms
#undef Frame20ms
#undef Frame40ms
#undef Frame60ms
namespace GlobalNamespace {
	enum class FrameDuration : int
	{
		Frame2dot5ms = 2500,
		Frame5ms = 5000,
		Frame10ms = 10000,
		Frame20ms = 20000,
		Frame40ms = 40000,
		Frame60ms = 60000
	};
}
