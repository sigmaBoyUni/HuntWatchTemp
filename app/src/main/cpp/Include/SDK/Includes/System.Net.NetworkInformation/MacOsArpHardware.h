#pragma once
#include <BNMIncludes.hpp>

#undef ETHER
#undef ATM
#undef SLIP
#undef PPP
#undef LOOPBACK
#undef FDDI
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class MacOsArpHardware : int
			{
				ETHER = 6,
				ATM = 37,
				SLIP = 28,
				PPP = 23,
				LOOPBACK = 24,
				FDDI = 15
			};
		}
	}
}
