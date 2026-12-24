#pragma once
#include <BNMIncludes.hpp>

#undef Club
#undef HeldReverseGrip
#undef Playing
namespace GlobalNamespace {
	enum class GuitarStates : int
	{
		Club = 1,
		HeldReverseGrip = 2,
		Playing = 4
	};
}
