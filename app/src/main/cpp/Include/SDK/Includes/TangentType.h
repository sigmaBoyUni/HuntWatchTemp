#pragma once
#include <BNMIncludes.hpp>

#undef OuterRight
#undef InnerRightLeft
#undef InnerLeftRight
#undef OuterLeft
#undef Outer
#undef Inner
namespace GlobalNamespace {
	enum class TangentType : int
	{
		OuterRight = 1,
		InnerRightLeft = 2,
		InnerLeftRight = 4,
		OuterLeft = 8,
		Outer = 9,
		Inner = 6
	};
}
