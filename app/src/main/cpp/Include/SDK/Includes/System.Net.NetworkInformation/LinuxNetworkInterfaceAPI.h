#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class LinuxNetworkInterfaceAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "LinuxNetworkInterfaceAPI", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FreeInterfaceAddresses(BNM::Types::nuint ifap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeInterfaceAddresses", 1);
					return __bnm__method__(ifap);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetInterfaceAddresses(BNM::IL2CPP::Il2CppObject** ifap) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterfaceAddresses", 1);
					return __bnm__method__(ifap);
				}
				/* @brief Orig Type: System.Net.NetworkInformation.NetworkInterface[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAllNetworkInterfaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllNetworkInterfaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
