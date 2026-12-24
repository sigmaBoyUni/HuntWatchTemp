#pragma once
#include <BNMIncludes.hpp>

#undef Sent
#undef Received
#undef Idle
#undef Error
namespace PlayFab {
	namespace Internal {
		enum class HttpRequestState : int
		{
			Sent = 0,
			Received = 1,
			Idle = 2,
			Error = 3
		};
	}
}
