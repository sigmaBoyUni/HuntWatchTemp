#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Authentication {
			namespace ExtendedProtection {
				class ServiceNameCollection : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Security.Authentication.ExtendedProtection", "ServiceNameCollection", BNM::Image("System.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T AddIfNew(BNM::IL2CPP::Il2CppObject* newServiceNames, BNM::Structures::Mono::String* serviceName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddIfNew", 2);
						return __bnm__method__(newServiceNames, serviceName);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T Contains(BNM::Structures::Mono::String* searchServiceName, BNM::IL2CPP::Il2CppObject* serviceNames) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
						return __bnm__method__(searchServiceName, serviceNames);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T NormalizeServiceName(BNM::Structures::Mono::String* inputServiceName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NormalizeServiceName", 1);
						return __bnm__method__(inputServiceName);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T Match(BNM::Structures::Mono::String* serviceName1, BNM::Structures::Mono::String* serviceName2) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 2);
						return __bnm__method__(serviceName1, serviceName2);
					}
					
				};
			}
		}
	}
}
