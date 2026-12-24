#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Data
#undef Keyword
#undef Combinator
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				enum class ExpressionType : int
				{
					Unknown = 0,
					Data = 1,
					Keyword = 2,
					Combinator = 3
				};
			}
		}
	}
}
