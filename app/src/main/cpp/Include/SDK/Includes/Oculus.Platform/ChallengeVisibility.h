#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef InviteOnly
#undef Public
#undef Private
namespace Oculus {
	namespace Platform {
		enum class ChallengeVisibility : int
		{
			Unknown = 0,
			InviteOnly = 1,
			Public = 2,
			Private = 3
		};
	}
}
