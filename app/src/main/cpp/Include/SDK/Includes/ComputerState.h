#pragma once
#include <BNMIncludes.hpp>

#undef Startup
#undef Color
#undef Name
#undef Turn
#undef Mic
#undef Room
#undef Queue
#undef Group
#undef Voice
#undef Credits
#undef Visuals
#undef Time
#undef NameWarning
#undef Loading
#undef Support
namespace GlobalNamespace {
	enum class ComputerState : int
	{
		Startup = 0,
		Color = 1,
		Name = 2,
		Turn = 3,
		Mic = 4,
		Room = 5,
		Queue = 6,
		Group = 7,
		Voice = 8,
		Credits = 9,
		Visuals = 10,
		Time = 11,
		NameWarning = 12,
		Loading = 13,
		Support = 14
	};
}
