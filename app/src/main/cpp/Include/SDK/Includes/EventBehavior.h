#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IsCapturable
#undef IsSentExclusivelyToCapturingElement
namespace GlobalNamespace {
	enum class EventBehavior : int
	{
		None = 0,
		IsCapturable = 1,
		IsSentExclusivelyToCapturingElement = 2
	};
}
