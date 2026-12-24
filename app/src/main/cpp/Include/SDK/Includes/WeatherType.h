#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Raining
#undef All
namespace GlobalNamespace {
	enum class WeatherType : int
	{
		None = 0,
		Raining = 1,
		All = 2
	};
}
