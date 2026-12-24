#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace MacOsStructs {
				struct sockaddr_in6
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.MacOsStructs", "sockaddr_in6", BNM::Image("System.dll"));
					}
					
					BNM::Types::byte sin6_len;
					BNM::Types::byte sin6_family;
					BNM::Types::ushort sin6_port;
					BNM::Types::uint sin6_flowinfo;
					BNM::IL2CPP::Il2CppObject* sin6_addr;
					BNM::Types::uint sin6_scope_id;
					
					
				};
			}
		}
	}
}
