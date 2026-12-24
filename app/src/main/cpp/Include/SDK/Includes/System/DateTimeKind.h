#pragma once
#include <BNMIncludes.hpp>

#undef Unspecified
#undef Utc
#undef Local
namespace System {
	enum class DateTimeKind : int
	{
		Unspecified = 0,
		Utc = 1,
		Local = 2
	};
}
