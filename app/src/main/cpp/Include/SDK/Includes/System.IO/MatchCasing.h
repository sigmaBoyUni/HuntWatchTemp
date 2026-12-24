#pragma once
#include <BNMIncludes.hpp>

#undef PlatformDefault
#undef CaseSensitive
#undef CaseInsensitive
namespace System {
	namespace IO {
		enum class MatchCasing : int
		{
			PlatformDefault = 0,
			CaseSensitive = 1,
			CaseInsensitive = 2
		};
	}
}
