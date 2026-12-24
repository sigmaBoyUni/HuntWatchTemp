#pragma once
#include <BNMIncludes.hpp>

#undef Array
#undef Class
#undef Value
#undef IntValue
#undef DoubleValue
#undef BoolValue
#undef FloatValue
namespace Meta {
	namespace WitAi {
		namespace Json {
			enum class JSONBinaryTag : int
			{
				Array = 1,
				Class = 2,
				Value = 3,
				IntValue = 4,
				DoubleValue = 5,
				BoolValue = 6,
				FloatValue = 7
			};
		}
	}
}
