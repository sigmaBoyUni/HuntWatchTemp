#pragma once
#include <BNMIncludes.hpp>

#undef NotCalled
#undef ConnectToMaster
#undef ConnectToRegion
#undef ConnectToBest
namespace Photon {
	namespace Pun {
		enum class ConnectMethod : int
		{
			NotCalled = 0,
			ConnectToMaster = 1,
			ConnectToRegion = 2,
			ConnectToBest = 3
		};
	}
}
