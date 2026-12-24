#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef PreLoginSession
#undef LoginSession
#undef DevSecretKey
#undef EntityToken
#undef TelemetryKey
namespace PlayFab {
	namespace Internal {
		enum class AuthType : int
		{
			None = 0,
			PreLoginSession = 1,
			LoginSession = 2,
			DevSecretKey = 3,
			EntityToken = 4,
			TelemetryKey = 5
		};
	}
}
