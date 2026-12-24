#pragma once
#include <BNMIncludes.hpp>

#undef ETHER
#undef EETHER
#undef PRONET
#undef ATM
#undef SLIP
#undef CSLIP
#undef SLIP6
#undef CSLIP6
#undef PPP
#undef LOOPBACK
#undef FDDI
#undef TUNNEL
#undef TUNNEL6
#undef SIT
#undef IPDDP
#undef IPGRE
#undef IP6GRE
namespace System {
	namespace Net {
		namespace NetworkInformation {
			enum class LinuxArpHardware : int
			{
				ETHER = 1,
				EETHER = 2,
				PRONET = 4,
				ATM = 19,
				SLIP = 256,
				CSLIP = 257,
				SLIP6 = 258,
				CSLIP6 = 259,
				PPP = 512,
				LOOPBACK = 772,
				FDDI = 774,
				TUNNEL = 768,
				TUNNEL6 = 769,
				SIT = 776,
				IPDDP = 777,
				IPGRE = 778,
				IP6GRE = 823
			};
		}
	}
}
