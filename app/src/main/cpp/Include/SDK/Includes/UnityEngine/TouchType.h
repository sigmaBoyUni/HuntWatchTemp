#pragma once
#include <BNMIncludes.hpp>

#undef Direct
#undef Indirect
#undef Stylus
namespace UnityEngine {
	enum class TouchType : int
	{
		Direct = 0,
		Indirect = 1,
		Stylus = 2
	};
}
