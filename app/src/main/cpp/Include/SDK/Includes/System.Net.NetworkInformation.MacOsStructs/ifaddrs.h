#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace MacOsStructs {
				struct ifaddrs
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.MacOsStructs", "ifaddrs", BNM::Image("System.dll"));
					}
					
					BNM::Types::nuint ifa_next;
					BNM::Structures::Mono::String* ifa_name;
					BNM::Types::uint ifa_flags;
					BNM::Types::nuint ifa_addr;
					BNM::Types::nuint ifa_netmask;
					BNM::Types::nuint ifa_dstaddr;
					BNM::Types::nuint ifa_data;
					
					
				};
			}
		}
	}
}
