#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class IPGlobalProperties : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "IPGlobalProperties", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.NetworkInformation.IPGlobalProperties */
				template <typename T = System::Net::NetworkInformation::IPGlobalProperties*> static T GetIPGlobalProperties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIPGlobalProperties", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Net.NetworkInformation.IPGlobalProperties */
				template <typename T = System::Net::NetworkInformation::IPGlobalProperties*> static T InternalGetIPGlobalProperties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetIPGlobalProperties", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_DomainName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DomainName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
