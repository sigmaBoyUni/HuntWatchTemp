#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Connecting
#undef Disconnected
#undef Connected
namespace Oculus {
	namespace Platform {
		enum class NetSyncConnectionStatus : int
		{
			Unknown = 0,
			Connecting = 1,
			Disconnected = 2,
			Connected = 3
		};
	}
}
