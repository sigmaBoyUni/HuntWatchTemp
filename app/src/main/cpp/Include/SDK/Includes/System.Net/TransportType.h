#pragma once
#include <BNMIncludes.hpp>

#undef Udp
#undef Connectionless
#undef Tcp
#undef ConnectionOriented
#undef All
namespace System {
	namespace Net {
		enum class TransportType : int
		{
			Udp = 1,
			Connectionless = 1,
			Tcp = 2,
			ConnectionOriented = 2,
			All = 3
		};
	}
}
