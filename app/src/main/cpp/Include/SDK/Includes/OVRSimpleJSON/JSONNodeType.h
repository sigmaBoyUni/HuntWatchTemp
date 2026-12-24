#pragma once
#include <BNMIncludes.hpp>

#undef Array
#undef Object
#undef String
#undef Number
#undef NullValue
#undef Boolean
#undef None
#undef Custom
namespace OVRSimpleJSON {
	enum class JSONNodeType : int
	{
		Array = 1,
		Object = 2,
		String = 3,
		Number = 4,
		NullValue = 5,
		Boolean = 6,
		None = 7,
		Custom = 255
	};
}
