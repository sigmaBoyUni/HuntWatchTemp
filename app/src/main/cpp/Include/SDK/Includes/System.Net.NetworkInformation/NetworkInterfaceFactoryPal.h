#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class NetworkInterfaceFactoryPal

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "NetworkInterfaceFactoryPal", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterfaceFactory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Create() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
