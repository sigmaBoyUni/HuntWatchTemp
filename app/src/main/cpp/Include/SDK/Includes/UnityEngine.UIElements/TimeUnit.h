#pragma once
#include <BNMIncludes.hpp>

#undef Second
#undef Millisecond
namespace UnityEngine {
	namespace UIElements {
		enum class TimeUnit : int
		{
			Second = 0,
			Millisecond = 1
		};
	}
}
