#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Success
#undef FailedRoomFull
#undef FailedGameAlreadyStarted
#undef FailedRoomNotFound
#undef FailedUserDeclined
#undef FailedOtherReason
namespace Oculus {
	namespace Platform {
		enum class LaunchResult : int
		{
			Unknown = 0,
			Success = 1,
			FailedRoomFull = 2,
			FailedGameAlreadyStarted = 3,
			FailedRoomNotFound = 4,
			FailedUserDeclined = 5,
			FailedOtherReason = 6
		};
	}
}
