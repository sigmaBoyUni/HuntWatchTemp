#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Frozen
#undef Slowed
#undef Dead
#undef Infected
#undef It
namespace GlobalNamespace {
	enum class StatusEffect : int
	{
		None = 0,
		Frozen = 1,
		Slowed = 2,
		Dead = 3,
		Infected = 4,
		It = 5
	};
}
