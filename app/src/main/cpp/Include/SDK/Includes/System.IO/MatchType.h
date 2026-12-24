#pragma once
#include <BNMIncludes.hpp>

#undef Simple
#undef Win32
namespace System {
	namespace IO {
		enum class MatchType : int
		{
			Simple = 0,
			Win32 = 1
		};
	}
}
