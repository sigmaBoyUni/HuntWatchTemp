#pragma once
#include <BNMIncludes.hpp>

#undef Sunrise
#undef TenAM
#undef Noon
#undef ThreePM
#undef Sunset
#undef Night
#undef RainingDay
#undef RainingNight
#undef None
namespace GlobalNamespace {
	enum class TimeOfDay : int
	{
		Sunrise = 0,
		TenAM = 1,
		Noon = 2,
		ThreePM = 3,
		Sunset = 4,
		Night = 5,
		RainingDay = 6,
		RainingNight = 7,
		None = 8
	};
}
