#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			struct sockaddr_in
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "sockaddr_in", BNM::Image("System.dll"));
				}
				
				BNM::Types::ushort sin_family;
				BNM::Types::ushort sin_port;
				BNM::Types::uint sin_addr;
				
				
			};
		}
	}
}
