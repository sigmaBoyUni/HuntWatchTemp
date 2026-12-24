#pragma once
#include <BNMIncludes.hpp>

#undef GenericXRDevice
#undef GenericXRController
#undef GenericXRRemote
namespace GlobalNamespace {
	enum class DeviceType : int
	{
		GenericXRDevice = 0,
		GenericXRController = 1,
		GenericXRRemote = 2
	};
}
