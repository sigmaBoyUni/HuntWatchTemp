#pragma once
#include <BNMIncludes.hpp>

#undef Simple
#undef Bezier
#undef OffsetSimple
#undef CurvedNonuniform
namespace GlobalNamespace {
	enum class SmoothType : int
	{
		Simple = 0,
		Bezier = 1,
		OffsetSimple = 2,
		CurvedNonuniform = 3
	};
}
