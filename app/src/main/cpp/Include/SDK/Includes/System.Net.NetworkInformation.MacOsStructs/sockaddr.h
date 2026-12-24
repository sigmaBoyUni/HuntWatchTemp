#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace MacOsStructs {
				struct sockaddr
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.MacOsStructs", "sockaddr", BNM::Image("System.dll"));
					}
					
					BNM::Types::byte sa_len;
					BNM::Types::byte sa_family;
					
					
				};
			}
		}
	}
}
