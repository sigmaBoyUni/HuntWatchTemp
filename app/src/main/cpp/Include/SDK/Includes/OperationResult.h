#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef Failure
#undef Failure_SpaceCloudStorageDisabled
#undef Failure_SpaceMappingInsufficient
#undef Failure_SpaceLocalizationFailed
#undef Failure_SpaceNetworkTimeout
#undef Failure_SpaceNetworkRequestFailed
namespace GlobalNamespace {
	enum class OperationResult : int
	{
		Success = 0,
		Failure = -1000,
		Failure_SpaceCloudStorageDisabled = -2000,
		Failure_SpaceMappingInsufficient = -2001,
		Failure_SpaceLocalizationFailed = -2002,
		Failure_SpaceNetworkTimeout = -2003,
		Failure_SpaceNetworkRequestFailed = -2004
	};
}
