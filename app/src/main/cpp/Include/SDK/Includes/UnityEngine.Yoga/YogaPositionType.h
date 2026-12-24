#pragma once
#include <BNMIncludes.hpp>

#undef Relative
#undef Absolute
namespace UnityEngine {
	namespace Yoga {
		enum class YogaPositionType : int
		{
			Relative = 0,
			Absolute = 1
		};
	}
}
