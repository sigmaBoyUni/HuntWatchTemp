#pragma once
#include <BNMIncludes.hpp>

#undef Alpha
#undef Blue
#undef Green
#undef Red
#undef All
namespace UnityEngine {
	namespace Rendering {
		enum class ColorWriteMask : int
		{
			Alpha = 1,
			Blue = 2,
			Green = 4,
			Red = 8,
			All = 15
		};
	}
}
