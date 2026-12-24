#pragma once
#include <BNMIncludes.hpp>

#undef LeftX
#undef LeftY
#undef LeftZ
#undef LeftW
#undef RightX
#undef RightY
#undef RightZ
#undef RightW
namespace GlobalNamespace {
	enum class ShuffleComponent : BNM::Types::byte
	{
		LeftX = 0,
		LeftY = 1,
		LeftZ = 2,
		LeftW = 3,
		RightX = 4,
		RightY = 5,
		RightZ = 6,
		RightW = 7
	};
}
