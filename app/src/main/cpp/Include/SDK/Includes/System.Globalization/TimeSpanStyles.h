#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef AssumeNegative
namespace System {
	namespace Globalization {
		enum class TimeSpanStyles : int
		{
			None = 0,
			AssumeNegative = 1
		};
	}
}
