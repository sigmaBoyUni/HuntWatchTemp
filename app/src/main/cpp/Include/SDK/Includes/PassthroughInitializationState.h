#pragma once
#include <BNMIncludes.hpp>

#undef Unspecified
#undef Pending
#undef Initialized
#undef Failed
namespace GlobalNamespace {
	enum class PassthroughInitializationState : int
	{
		Unspecified = 0,
		Pending = 1,
		Initialized = 2,
		Failed = 3
	};
}
