#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Connecting
#undef Open
#undef CloseSent
#undef CloseReceived
#undef Closed
#undef Aborted
namespace System {
	namespace Net {
		namespace WebSockets {
			enum class WebSocketState : int
			{
				None = 0,
				Connecting = 1,
				Open = 2,
				CloseSent = 3,
				CloseReceived = 4,
				Closed = 5,
				Aborted = 6
			};
		}
	}
}
