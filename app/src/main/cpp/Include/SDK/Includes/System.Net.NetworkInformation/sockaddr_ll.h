#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			struct sockaddr_ll
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "sockaddr_ll", BNM::Image("System.dll"));
				}
				
				BNM::Types::ushort sll_family;
				BNM::Types::ushort sll_protocol;
				int sll_ifindex;
				BNM::Types::ushort sll_hatype;
				BNM::Types::byte sll_pkttype;
				BNM::Types::byte sll_halen;
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sll_addr;
				
				
			};
		}
	}
}
