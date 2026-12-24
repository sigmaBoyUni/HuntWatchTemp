#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Ids
#undef Components
namespace GlobalNamespace {
	enum class SpaceQueryFilterType : int
	{
		None = 0,
		Ids = 1,
		Components = 2
	};
}
