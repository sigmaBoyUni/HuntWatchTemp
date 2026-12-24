#pragma once
#include <BNMIncludes.hpp>

#undef State0
#undef State1
#undef State2
#undef State3
#undef State4
namespace GlobalNamespace {
	enum class ItemStates : int
	{
		State0 = 1,
		State1 = 2,
		State2 = 4,
		State3 = 8,
		State4 = 16
	};
}
