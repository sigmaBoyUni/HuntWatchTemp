#pragma once
#include <BNMIncludes.hpp>

#undef Closed
#undef ClosingWaitingOnRPC
#undef Closing
#undef Open
#undef OpeningWaitingOnRPC
#undef Opening
#undef HeldOpen
#undef HeldOpenLocally
namespace GlobalNamespace {
	enum class DoorState : int
	{
		Closed = 0,
		ClosingWaitingOnRPC = 1,
		Closing = 2,
		Open = 3,
		OpeningWaitingOnRPC = 4,
		Opening = 5,
		HeldOpen = 6,
		HeldOpenLocally = 7
	};
}
