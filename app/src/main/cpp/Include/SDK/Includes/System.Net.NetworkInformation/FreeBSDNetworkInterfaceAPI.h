#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class FreeBSDNetworkInterfaceAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "FreeBSDNetworkInterfaceAPI", BNM::Image("System.dll"));
				}
				
				
				
			};
		}
	}
}
