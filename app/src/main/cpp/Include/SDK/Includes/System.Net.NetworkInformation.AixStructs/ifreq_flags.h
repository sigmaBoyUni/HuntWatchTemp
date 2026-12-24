#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			namespace AixStructs {
				struct ifreq_flags
				{
					static BNM::Class StaticClass() {
						return BNM::Class("System.Net.NetworkInformation.AixStructs", "ifreq_flags", BNM::Image("System.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* ifr_name;
					BNM::Types::uint ifru_flags;
					
					
				};
			}
		}
	}
}
