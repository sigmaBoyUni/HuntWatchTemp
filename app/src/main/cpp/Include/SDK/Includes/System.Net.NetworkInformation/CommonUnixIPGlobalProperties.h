#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace NetworkInformation {
			class CommonUnixIPGlobalProperties : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.NetworkInformation", "CommonUnixIPGlobalProperties", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T getdomainname(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* name, int len) {
					static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, int))BNM::GetExternMethod("System.Net.NetworkInformation::CommonUnixIPGlobalProperties::getdomainname");
					return (T)__bnm__method__(name, len);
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
