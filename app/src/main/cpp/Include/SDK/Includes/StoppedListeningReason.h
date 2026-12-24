#pragma once
#include <BNMIncludes.hpp>

#undef NoReasonProvided
#undef Inactivity
#undef Timeout
#undef Deactivation
namespace GlobalNamespace {
	enum class StoppedListeningReason : int
	{
		NoReasonProvided = 0,
		Inactivity = 1,
		Timeout = 2,
		Deactivation = 3
	};
}
