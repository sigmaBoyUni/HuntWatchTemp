#pragma once
#include <BNMIncludes.hpp>

#undef Connect
#undef Disconnect
#undef NewLayout
#undef NewDevice
#undef NewEvents
#undef RemoveDevice
#undef RemoveLayout
#undef ChangeUsages
#undef StartSending
#undef StopSending
namespace GlobalNamespace {
	enum class MessageType : int
	{
		Connect = 0,
		Disconnect = 1,
		NewLayout = 2,
		NewDevice = 3,
		NewEvents = 4,
		RemoveDevice = 5,
		RemoveLayout = 6,
		ChangeUsages = 7,
		StartSending = 8,
		StopSending = 9
	};
}
