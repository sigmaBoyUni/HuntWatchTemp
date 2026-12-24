#pragma once
#include <BNMIncludes.hpp>

#undef Black
#undef DarkBlue
#undef DarkGreen
#undef DarkCyan
#undef DarkRed
#undef DarkMagenta
#undef DarkYellow
#undef Gray
#undef DarkGray
#undef Blue
#undef Green
#undef Cyan
#undef Red
#undef Magenta
#undef Yellow
#undef White
namespace System {
	enum class ConsoleColor : int
	{
		Black = 0,
		DarkBlue = 1,
		DarkGreen = 2,
		DarkCyan = 3,
		DarkRed = 4,
		DarkMagenta = 5,
		DarkYellow = 6,
		Gray = 7,
		DarkGray = 8,
		Blue = 9,
		Green = 10,
		Cyan = 11,
		Red = 12,
		Magenta = 13,
		Yellow = 14,
		White = 15
	};
}
