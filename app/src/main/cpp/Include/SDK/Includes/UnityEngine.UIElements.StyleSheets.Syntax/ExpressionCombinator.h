#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Or
#undef OrOr
#undef AndAnd
#undef Juxtaposition
#undef Group
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				enum class ExpressionCombinator : int
				{
					None = 0,
					Or = 1,
					OrOr = 2,
					AndAnd = 3,
					Juxtaposition = 4,
					Group = 5
				};
			}
		}
	}
}
