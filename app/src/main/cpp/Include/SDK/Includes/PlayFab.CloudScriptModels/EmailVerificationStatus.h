#pragma once
#include <BNMIncludes.hpp>

#undef Unverified
#undef Pending
#undef Confirmed
namespace PlayFab {
	namespace CloudScriptModels {
		enum class EmailVerificationStatus : int
		{
			Unverified = 0,
			Pending = 1,
			Confirmed = 2
		};
	}
}
