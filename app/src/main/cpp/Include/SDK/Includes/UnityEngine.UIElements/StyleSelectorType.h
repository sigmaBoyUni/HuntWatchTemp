#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Wildcard
#undef Type
#undef Class
#undef PseudoClass
#undef RecursivePseudoClass
#undef ID
#undef Predicate
namespace UnityEngine {
	namespace UIElements {
		enum class StyleSelectorType : int
		{
			Unknown = 0,
			Wildcard = 1,
			Type = 2,
			Class = 3,
			PseudoClass = 4,
			RecursivePseudoClass = 5,
			ID = 6,
			Predicate = 7
		};
	}
}
