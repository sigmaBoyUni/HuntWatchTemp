#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Public
#undef Friends
#undef OnlyMe
namespace Oculus {
	namespace Platform {
		enum class LivestreamingAudience : int
		{
			Unknown = 0,
			Public = 1,
			Friends = 2,
			OnlyMe = 3
		};
	}
}
