#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Bool
#undef Real
#undef Integer
#undef String
#undef Array
#undef Object
#undef Any
namespace GlobalNamespace {
	enum class JsonValueType : int
	{
		None = 0,
		Bool = 1,
		Real = 2,
		Integer = 3,
		String = 4,
		Array = 5,
		Object = 6,
		Any = 7
	};
}
