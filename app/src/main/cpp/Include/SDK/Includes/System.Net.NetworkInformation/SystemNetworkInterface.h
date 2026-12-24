#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class SystemNetworkInterface

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "SystemNetworkInterface", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterfaceFactory */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T nif() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nif");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.NetworkInformation.NetworkInterfaceFactory */
				static void set_nif(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nif");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterface[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetNetworkInterfaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNetworkInterfaces", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
