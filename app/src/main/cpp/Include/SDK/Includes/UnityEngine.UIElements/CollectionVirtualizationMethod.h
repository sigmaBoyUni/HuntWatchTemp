#pragma once
#include <BNMIncludes.hpp>

#undef FixedHeight
#undef DynamicHeight
namespace UnityEngine {
	namespace UIElements {
		enum class CollectionVirtualizationMethod : int
		{
			FixedHeight = 0,
			DynamicHeight = 1
		};
	}
}
