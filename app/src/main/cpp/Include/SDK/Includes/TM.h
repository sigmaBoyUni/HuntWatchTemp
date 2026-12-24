#pragma once
#include <BNMIncludes.hpp>

#undef NotSet
#undef AM
#undef PM
namespace GlobalNamespace {
	enum class TM : int
	{
		NotSet = -1,
		AM = 0,
		PM = 1
	};
}
