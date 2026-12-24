#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ZeroOrMore
#undef OneOrMore
#undef ZeroOrOne
#undef Ranges
#undef OneOrMoreComma
#undef GroupAtLeastOne
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				enum class ExpressionMultiplierType : int
				{
					None = 0,
					ZeroOrMore = 1,
					OneOrMore = 2,
					ZeroOrOne = 3,
					Ranges = 4,
					OneOrMoreComma = 5,
					GroupAtLeastOne = 6
				};
			}
		}
	}
}
