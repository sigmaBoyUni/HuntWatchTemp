#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef One
#undef Two
#undef Three
#undef Four
#undef PrimaryIndexTrigger
#undef PrimaryThumbstick
#undef PrimaryThumbRest
#undef PrimaryTouchpad
#undef SecondaryIndexTrigger
#undef SecondaryThumbstick
#undef SecondaryThumbRest
#undef SecondaryTouchpad
#undef Any
namespace GlobalNamespace {
	enum class Touch : int
	{
		None = 0,
		One = 1,
		Two = 2,
		Three = 4,
		Four = 8,
		PrimaryIndexTrigger = 8192,
		PrimaryThumbstick = 32768,
		PrimaryThumbRest = 4096,
		PrimaryTouchpad = 1024,
		SecondaryIndexTrigger = 2097152,
		SecondaryThumbstick = 8388608,
		SecondaryThumbRest = 1048576,
		SecondaryTouchpad = 2048,
		Any = -1
	};
}
