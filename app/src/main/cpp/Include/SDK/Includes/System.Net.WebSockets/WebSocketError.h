#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef InvalidMessageType
#undef Faulted
#undef NativeError
#undef NotAWebSocket
#undef UnsupportedVersion
#undef UnsupportedProtocol
#undef HeaderError
#undef ConnectionClosedPrematurely
#undef InvalidState
namespace System {
	namespace Net {
		namespace WebSockets {
			enum class WebSocketError : int
			{
				Success = 0,
				InvalidMessageType = 1,
				Faulted = 2,
				NativeError = 3,
				NotAWebSocket = 4,
				UnsupportedVersion = 5,
				UnsupportedProtocol = 6,
				HeaderError = 7,
				ConnectionClosedPrematurely = 8,
				InvalidState = 9
			};
		}
	}
}
