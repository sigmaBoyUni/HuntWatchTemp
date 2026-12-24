#pragma once
#include <BNMIncludes.hpp>

#undef Lower
#undef Upper
#undef Max
namespace GlobalNamespace {
	enum class FaceRegionConfidence : int
	{
		Lower = 0,
		Upper = 1,
		Max = 2
	};
}
