#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Number
#undef Integer
#undef Length
#undef Percentage
#undef Color
#undef Resource
#undef Url
#undef Time
#undef Angle
#undef CustomIdent
namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				enum class DataType : int
				{
					None = 0,
					Number = 1,
					Integer = 2,
					Length = 3,
					Percentage = 4,
					Color = 5,
					Resource = 6,
					Url = 7,
					Time = 8,
					Angle = 9,
					CustomIdent = 10
				};
			}
		}
	}
}
