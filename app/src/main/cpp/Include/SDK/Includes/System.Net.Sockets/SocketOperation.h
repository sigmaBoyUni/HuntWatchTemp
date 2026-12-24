#pragma once
#include <BNMIncludes.hpp>

#undef Accept
#undef Connect
#undef Receive
#undef ReceiveFrom
#undef Send
#undef SendTo
#undef RecvJustCallback
#undef SendJustCallback
#undef Disconnect
#undef AcceptReceive
#undef ReceiveGeneric
#undef SendGeneric
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketOperation : int
			{
				Accept = 0,
				Connect = 1,
				Receive = 2,
				ReceiveFrom = 3,
				Send = 4,
				SendTo = 5,
				RecvJustCallback = 6,
				SendJustCallback = 7,
				Disconnect = 8,
				AcceptReceive = 9,
				ReceiveGeneric = 10,
				SendGeneric = 11
			};
		}
	}
}
