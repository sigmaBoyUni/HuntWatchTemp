#pragma once
#include <BNMIncludes.hpp>

#undef IPv4
#undef IPv6
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class NetworkInterfaceComponent : int
			{
				IPv4 = 0,
				IPv6 = 1
			};
		}
	}
}
