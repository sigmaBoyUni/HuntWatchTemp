#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Shared
#undef Canceled
namespace Oculus {
	namespace Platform {
		enum class ShareMediaStatus : int
		{
			Unknown = 0,
			Shared = 1,
			Canceled = 2
		};
	}
}
