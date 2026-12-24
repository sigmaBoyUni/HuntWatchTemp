#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef List
#undef Set
#undef Queue
#undef Enumerable
namespace GlobalNamespace {
	enum class CollectionType : int
	{
		None = 0,
		List = 1,
		Set = 2,
		Queue = 3,
		Enumerable = 4
	};
}
