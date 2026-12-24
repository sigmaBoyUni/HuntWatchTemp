#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace MacOsStructs {
				struct sockaddr_in
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.MacOsStructs", "sockaddr_in", BNM::Image("System.dll"));
					}
					
					BNM::Types::byte sin_len;
					BNM::Types::byte sin_family;
					BNM::Types::ushort sin_port;
					BNM::Types::uint sin_addr;
					
					
				};
			}
		}
	}
}
