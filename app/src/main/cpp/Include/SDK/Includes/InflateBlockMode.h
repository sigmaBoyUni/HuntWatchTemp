#pragma once
#include <BNMIncludes.hpp>

#undef TYPE
#undef LENS
#undef STORED
#undef TABLE
#undef BTREE
#undef DTREE
#undef CODES
#undef DRY
#undef DONE
#undef BAD
namespace GlobalNamespace {
	enum class InflateBlockMode : int
	{
		TYPE = 0,
		LENS = 1,
		STORED = 2,
		TABLE = 3,
		BTREE = 4,
		DTREE = 5,
		CODES = 6,
		DRY = 7,
		DONE = 8,
		BAD = 9
	};
}
