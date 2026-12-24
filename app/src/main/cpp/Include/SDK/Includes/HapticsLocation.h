#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Hand
#undef Thumb
#undef Index
namespace GlobalNamespace {
	enum class HapticsLocation : int
	{
		None = 0,
		Hand = 1,
		Thumb = 2,
		Index = 4
	};
}
