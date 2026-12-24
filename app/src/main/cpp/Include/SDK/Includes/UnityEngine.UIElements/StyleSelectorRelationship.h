#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Child
#undef Descendent
namespace UnityEngine {
	namespace UIElements {
		enum class StyleSelectorRelationship : int
		{
			None = 0,
			Child = 1,
			Descendent = 2
		};
	}
}
