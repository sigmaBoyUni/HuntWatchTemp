#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Syntax
#undef EmptyValue
#undef ExpectedEndOfValue
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			enum class MatchResultErrorCode : int
			{
				None = 0,
				Syntax = 1,
				EmptyValue = 2,
				ExpectedEndOfValue = 3
			};
		}
	}
}
