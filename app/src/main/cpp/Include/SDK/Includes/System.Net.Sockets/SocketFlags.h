#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef OutOfBand
#undef Peek
#undef DontRoute
#undef MaxIOVectorLength
#undef Truncated
#undef ControlDataTruncated
#undef Broadcast
#undef Multicast
#undef Partial
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketFlags : int
			{
				None = 0,
				OutOfBand = 1,
				Peek = 2,
				DontRoute = 4,
				MaxIOVectorLength = 16,
				Truncated = 256,
				ControlDataTruncated = 512,
				Broadcast = 1024,
				Multicast = 2048,
				Partial = 32768
			};
		}
	}
}
