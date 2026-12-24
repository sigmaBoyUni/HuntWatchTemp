#pragma once
#include <BNMIncludes.hpp>

#undef Value
#undef ListLength
#undef Dictionary
namespace Sirenix {
	namespace Serialization {
		enum class PrefabModificationType : int
		{
			Value = 0,
			ListLength = 1,
			Dictionary = 2
		};
	}
}
