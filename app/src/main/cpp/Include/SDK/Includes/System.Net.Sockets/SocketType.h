#pragma once
#include <BNMIncludes.hpp>

#undef Stream
#undef Dgram
#undef Raw
#undef Rdm
#undef Seqpacket
#undef Unknown
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketType : int
			{
				Stream = 1,
				Dgram = 2,
				Raw = 3,
				Rdm = 4,
				Seqpacket = 5,
				Unknown = -1
			};
		}
	}
}
