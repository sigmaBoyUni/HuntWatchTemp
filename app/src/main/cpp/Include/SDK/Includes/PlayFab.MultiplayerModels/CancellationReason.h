#pragma once
#include <BNMIncludes.hpp>

#undef Requested
#undef Internal
#undef Timeout
namespace PlayFab {
	namespace MultiplayerModels {
		enum class CancellationReason : int
		{
			Requested = 0,
			Internal = 1,
			Timeout = 2
		};
	}
}
