#pragma once
#include <BNMIncludes.hpp>

#undef NotReachable
#undef ReachableViaCarrierDataNetwork
#undef ReachableViaLocalAreaNetwork
namespace UnityEngine {
	enum class NetworkReachability : int
	{
		NotReachable = 0,
		ReachableViaCarrierDataNetwork = 1,
		ReachableViaLocalAreaNetwork = 2
	};
}
