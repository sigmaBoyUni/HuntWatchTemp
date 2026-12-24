#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Readability
#undef Size
#undef Format
#undef ColorSpace
#undef FilterMode
namespace UnityEngine {
	namespace UIElements {
		enum class DynamicAtlasFiltersInternal : int
		{
			None = 0,
			Readability = 1,
			Size = 2,
			Format = 4,
			ColorSpace = 8,
			FilterMode = 16
		};
	}
}
