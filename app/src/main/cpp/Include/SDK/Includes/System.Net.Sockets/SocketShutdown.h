#pragma once
#include <BNMIncludes.hpp>

#undef Receive
#undef Send
#undef Both
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketShutdown : int
			{
				Receive = 0,
				Send = 1,
				Both = 2
			};
		}
	}
}
