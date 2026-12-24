#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class MacOsNetworkInterfaceAPI : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "MacOsNetworkInterfaceAPI", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T AF_INET6() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AF_INET6");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_AF_INET6(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AF_INET6");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
