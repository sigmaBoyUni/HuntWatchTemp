#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Pending
#undef Succeeded
#undef Failed
#undef Canceled
namespace PlayFab {
	namespace EconomyModels {
		enum class PublishResult : int
		{
			Unknown = 0,
			Pending = 1,
			Succeeded = 2,
			Failed = 3,
			Canceled = 4
		};
	}
}
