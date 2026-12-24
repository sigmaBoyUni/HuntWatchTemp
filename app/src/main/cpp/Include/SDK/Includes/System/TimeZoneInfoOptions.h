#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef NoThrowOnInvalidTime
namespace System {
	enum class TimeZoneInfoOptions : int
	{
		None = 1,
		NoThrowOnInvalidTime = 2
	};
}
