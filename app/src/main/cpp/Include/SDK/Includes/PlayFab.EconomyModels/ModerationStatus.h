#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef AwaitingModeration
#undef Approved
#undef Rejected
namespace PlayFab {
	namespace EconomyModels {
		enum class ModerationStatus : int
		{
			Unknown = 0,
			AwaitingModeration = 1,
			Approved = 2,
			Rejected = 3
		};
	}
}
