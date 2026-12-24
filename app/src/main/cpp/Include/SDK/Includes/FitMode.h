#pragma once
#include <BNMIncludes.hpp>

#undef Unconstrained
#undef MinSize
#undef PreferredSize
namespace GlobalNamespace {
	enum class FitMode : int
	{
		Unconstrained = 0,
		MinSize = 1,
		PreferredSize = 2
	};
}
