#pragma once
#include <BNMIncludes.hpp>

#undef AF_INET
#undef AF_INET6
#undef AF_LINK
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class AixAddressFamily : int
			{
				AF_INET = 2,
				AF_INET6 = 24,
				AF_LINK = 18
			};
		}
	}
}
