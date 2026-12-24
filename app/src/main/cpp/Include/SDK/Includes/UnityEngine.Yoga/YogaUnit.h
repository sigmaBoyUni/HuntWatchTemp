#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Point
#undef Percent
#undef Auto
namespace UnityEngine {
	namespace Yoga {
		enum class YogaUnit : int
		{
			Undefined = 0,
			Point = 1,
			Percent = 2,
			Auto = 3
		};
	}
}
