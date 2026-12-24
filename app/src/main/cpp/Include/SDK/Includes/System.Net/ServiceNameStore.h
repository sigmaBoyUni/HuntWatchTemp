#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class ServiceNameStore : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "ServiceNameStore", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T serviceNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serviceNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_serviceNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("serviceNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ServiceNameCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T serviceNameCollection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serviceNameCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.ExtendedProtection.ServiceNameCollection */
			void set_serviceNameCollection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serviceNameCollection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Security.Authentication.ExtendedProtection.ServiceNameCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ServiceNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ServiceNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AddSingleServiceName(BNM::Structures::Mono::String* spn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSingleServiceName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spn);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Add(BNM::Structures::Mono::String* uriPrefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Remove(BNM::Structures::Mono::String* uriPrefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Contains(BNM::Structures::Mono::String* newServiceName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newServiceName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ExtractHostname(BNM::Structures::Mono::String* uriPrefix, bool allowInvalidUriStrings) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtractHostname", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix, allowInvalidUriStrings);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T BuildSimpleServiceName(BNM::Structures::Mono::String* uriPrefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSimpleServiceName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T BuildServiceNames(BNM::Structures::Mono::String* uriPrefix) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildServiceNames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uriPrefix);
			}
			
		};
	}
}
