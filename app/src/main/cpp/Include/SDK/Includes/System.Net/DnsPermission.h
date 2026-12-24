#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class DnsPermission : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "DnsPermission", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FromXml(BNM::IL2CPP::Il2CppObject* securityElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](securityElement);
			}
			/* @brief Orig Type: System.Security.IPermission */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Intersect(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Intersect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubsetOf(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubsetOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsUnrestricted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUnrestricted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
