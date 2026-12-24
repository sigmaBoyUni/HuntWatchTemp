#pragma once
#include <BNMIncludes.hpp>

#undef Undefined
#undef Exactly
#undef AtMost
namespace UnityEngine {
	namespace Yoga {
		enum class YogaMeasureMode : int
		{
			Undefined = 0,
			Exactly = 1,
			AtMost = 2
		};
	}
}
