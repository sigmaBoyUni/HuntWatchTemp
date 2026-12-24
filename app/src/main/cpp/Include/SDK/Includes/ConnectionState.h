#pragma once
#include <BNMIncludes.hpp>

#undef Disconnected
#undef Connected
#undef Connecting
namespace GlobalNamespace {
	enum class ConnectionState : int
	{
		Disconnected = 0,
		Connected = 1,
		Connecting = 2
	};
}
