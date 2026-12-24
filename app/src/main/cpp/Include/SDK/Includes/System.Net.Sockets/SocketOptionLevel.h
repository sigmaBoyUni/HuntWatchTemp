#pragma once
#include <BNMIncludes.hpp>

#undef Socket
#undef IP
#undef IPv6
#undef Tcp
#undef Udp
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketOptionLevel : int
			{
				Socket = 65535,
				IP = 0,
				IPv6 = 41,
				Tcp = 6,
				Udp = 17
			};
		}
	}
}
