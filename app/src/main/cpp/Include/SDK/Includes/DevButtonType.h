#pragma once
#include <BNMIncludes.hpp>

#undef LogLevel
#undef Grow
#undef Shrink
#undef ScrollUp
#undef Mute
#undef LineExpand
#undef LineForward
#undef ScrollDown
#undef Bottom
#undef Toggle
#undef Clear
namespace GlobalNamespace {
	enum class DevButtonType : int
	{
		LogLevel = 0,
		Grow = 1,
		Shrink = 2,
		ScrollUp = 3,
		Mute = 4,
		LineExpand = 5,
		LineForward = 6,
		ScrollDown = 7,
		Bottom = 8,
		Toggle = 9,
		Clear = 10
	};
}
