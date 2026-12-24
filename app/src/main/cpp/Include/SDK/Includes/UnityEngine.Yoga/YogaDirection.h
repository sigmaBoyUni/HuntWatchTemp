#pragma once
#include <BNMIncludes.hpp>

#undef Inherit
#undef LTR
#undef RTL
namespace UnityEngine {
	namespace Yoga {
		enum class YogaDirection : int
		{
			Inherit = 0,
			LTR = 1,
			RTL = 2
		};
	}
}
