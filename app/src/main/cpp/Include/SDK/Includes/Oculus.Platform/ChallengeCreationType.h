#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef UserCreated
#undef DeveloperCreated
namespace Oculus {
	namespace Platform {
		enum class ChallengeCreationType : int
		{
			Unknown = 0,
			UserCreated = 1,
			DeveloperCreated = 2
		};
	}
}
