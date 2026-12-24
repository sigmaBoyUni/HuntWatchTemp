#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Debug
#undef Info
#undef Warning
#undef Error
#undef All
namespace PlayFab {
	enum class PlayFabLogLevel : int
	{
		None = 0,
		Debug = 1,
		Info = 2,
		Warning = 4,
		Error = 8,
		All = 15
	};
}
