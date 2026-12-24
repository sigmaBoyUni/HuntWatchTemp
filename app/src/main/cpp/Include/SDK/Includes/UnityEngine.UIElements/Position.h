#pragma once
#include <BNMIncludes.hpp>

#undef Relative
#undef Absolute
namespace UnityEngine {
	namespace UIElements {
		enum class Position : int
		{
			Relative = 0,
			Absolute = 1
		};
	}
}
