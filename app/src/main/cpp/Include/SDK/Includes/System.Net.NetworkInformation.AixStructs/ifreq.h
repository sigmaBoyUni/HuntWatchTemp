#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace AixStructs {
				struct ifreq
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.AixStructs", "ifreq", BNM::Image("System.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* ifr_name;
					BNM::IL2CPP::Il2CppObject* ifru_addr;
					
					
				};
			}
		}
	}
}
