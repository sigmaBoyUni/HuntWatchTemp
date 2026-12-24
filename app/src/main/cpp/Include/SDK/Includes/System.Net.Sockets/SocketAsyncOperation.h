#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Accept
#undef Connect
#undef Disconnect
#undef Receive
#undef ReceiveFrom
#undef ReceiveMessageFrom
#undef Send
#undef SendPackets
#undef SendTo
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketAsyncOperation : int
			{
				None = 0,
				Accept = 1,
				Connect = 2,
				Disconnect = 3,
				Receive = 4,
				ReceiveFrom = 5,
				ReceiveMessageFrom = 6,
				Send = 7,
				SendPackets = 8,
				SendTo = 9
			};
		}
	}
}
