#pragma once
#include <BNMIncludes.hpp>

#undef City
#undef Forest
#undef Canyon
#undef Cave
#undef Mountain
#undef SkyJungle
namespace GlobalNamespace {
	enum class Level : int
	{
		City = 0,
		Forest = 1,
		Canyon = 2,
		Cave = 3,
		Mountain = 4,
		SkyJungle = 5
	};
}
