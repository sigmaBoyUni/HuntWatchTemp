#pragma once
#include <BNMIncludes.hpp>

#undef Connection
#undef Random
#undef RoundRobin
namespace GlobalNamespace {
	enum class SpawnSequence : int
	{
		Connection = 0,
		Random = 1,
		RoundRobin = 2
	};
}
