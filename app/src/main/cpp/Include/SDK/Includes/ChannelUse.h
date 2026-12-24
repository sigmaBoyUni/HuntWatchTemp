#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Penalty
#undef Position
#undef WalkablePenalty
namespace GlobalNamespace {
	enum class ChannelUse : int
	{
		None = 0,
		Penalty = 1,
		Position = 2,
		WalkablePenalty = 3
	};
}
