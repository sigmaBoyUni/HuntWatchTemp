#pragma once
#include <BNMIncludes.hpp>

#undef Array
#undef Object
namespace OVRSimpleJSON {
	enum class JSONContainerType : int
	{
		Array = 0,
		Object = 1
	};
}
