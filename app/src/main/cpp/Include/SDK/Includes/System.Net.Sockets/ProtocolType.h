#pragma once
#include <BNMIncludes.hpp>

#undef IP
#undef IPv6HopByHopOptions
#undef Icmp
#undef Igmp
#undef Ggp
#undef IPv4
#undef Tcp
#undef Pup
#undef Udp
#undef Idp
#undef IPv6
#undef IPv6RoutingHeader
#undef IPv6FragmentHeader
#undef IPSecEncapsulatingSecurityPayload
#undef IPSecAuthenticationHeader
#undef IcmpV6
#undef IPv6NoNextHeader
#undef IPv6DestinationOptions
#undef ND
#undef Raw
#undef Unspecified
#undef Ipx
#undef Spx
#undef SpxII
#undef Unknown
namespace System {
	namespace Net {
		namespace Sockets {
			enum class ProtocolType : int
			{
				IP = 0,
				IPv6HopByHopOptions = 0,
				Icmp = 1,
				Igmp = 2,
				Ggp = 3,
				IPv4 = 4,
				Tcp = 6,
				Pup = 12,
				Udp = 17,
				Idp = 22,
				IPv6 = 41,
				IPv6RoutingHeader = 43,
				IPv6FragmentHeader = 44,
				IPSecEncapsulatingSecurityPayload = 50,
				IPSecAuthenticationHeader = 51,
				IcmpV6 = 58,
				IPv6NoNextHeader = 59,
				IPv6DestinationOptions = 60,
				ND = 77,
				Raw = 255,
				Unspecified = 0,
				Ipx = 1000,
				Spx = 1256,
				SpxII = 1257,
				Unknown = -1
			};
		}
	}
}
