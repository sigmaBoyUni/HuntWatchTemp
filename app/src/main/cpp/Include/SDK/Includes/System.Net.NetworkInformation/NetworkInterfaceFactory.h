#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class NetworkInterfaceFactory : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "NetworkInterfaceFactory", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterface[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllNetworkInterfaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllNetworkInterfaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterfaceFactory */
				template <typename T = System::Net::NetworkInformation::NetworkInterfaceFactory*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
