#pragma once
#include <BNMIncludes.hpp>

#undef k_EFailureFlushedCallbackQueue
#undef k_EFailurePipeFail
namespace Steamworks {
	enum class EFailureType : int
	{
		k_EFailureFlushedCallbackQueue = 0,
		k_EFailurePipeFail = 1
	};
}
