#pragma once
#include <BNMIncludes.hpp>

#undef Unique
#undef TotalLength
#undef FractionLength
namespace GlobalNamespace {
	enum class CutoffMode : int
	{
		Unique = 0,
		TotalLength = 1,
		FractionLength = 2
	};
}
