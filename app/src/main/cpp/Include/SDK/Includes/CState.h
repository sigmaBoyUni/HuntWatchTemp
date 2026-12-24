#pragma once
#include <BNMIncludes.hpp>

#undef EOF
#undef START_BLOCK
#undef RAND_PART_A
#undef RAND_PART_B
#undef RAND_PART_C
#undef NO_RAND_PART_A
#undef NO_RAND_PART_B
#undef NO_RAND_PART_C
namespace GlobalNamespace {
	enum class CState : int
	{
		EOF = 0,
		START_BLOCK = 1,
		RAND_PART_A = 2,
		RAND_PART_B = 3,
		RAND_PART_C = 4,
		NO_RAND_PART_A = 5,
		NO_RAND_PART_B = 6,
		NO_RAND_PART_C = 7
	};
}
