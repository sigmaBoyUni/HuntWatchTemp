#pragma once
#include <BNMIncludes.hpp>

#undef METHOD
#undef FLAG
#undef DICT4
#undef DICT3
#undef DICT2
#undef DICT1
#undef DICT0
#undef BLOCKS
#undef CHECK4
#undef CHECK3
#undef CHECK2
#undef CHECK1
#undef DONE
#undef BAD
namespace GlobalNamespace {
	enum class InflateManagerMode : int
	{
		METHOD = 0,
		FLAG = 1,
		DICT4 = 2,
		DICT3 = 3,
		DICT2 = 4,
		DICT1 = 5,
		DICT0 = 6,
		BLOCKS = 7,
		CHECK4 = 8,
		CHECK3 = 9,
		CHECK2 = 10,
		CHECK1 = 11,
		DONE = 12,
		BAD = 13
	};
}
