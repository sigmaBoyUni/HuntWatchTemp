#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			struct in6_addr
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "in6_addr", BNM::Image("System.dll"));
				}
				
				BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* u6_addr8;
				
				
			};
		}
	}
}
