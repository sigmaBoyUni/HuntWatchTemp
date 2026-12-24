#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class NetworkCredential : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "NetworkCredential", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_domain() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_domain(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_domain");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_userName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_userName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_userName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_userName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_password() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_password");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.SecureString */
			void set_m_password(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_password");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_UserName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_UserName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UserName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Password() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Password", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Password(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Password", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SecurePassword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SecurePassword", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SecurePassword(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SecurePassword", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Domain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Domain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Domain(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Domain", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T InternalGetUserName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetUserName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T InternalGetPassword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetPassword", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetSecurePassword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetSecurePassword", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T InternalGetDomain() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetDomain", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T InternalGetDomainUserName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetDomainUserName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = System::Net::NetworkCredential*> T GetCredential(BNM::IL2CPP::Il2CppObject* uri, BNM::Structures::Mono::String* authType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uri, authType);
			}
			/* @brief Orig Type: System.Net.NetworkCredential */
			template <typename T = System::Net::NetworkCredential*> T GetCredential_1(BNM::Structures::Mono::String* host, int port, BNM::Structures::Mono::String* authenticationType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCredential", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](host, port, authenticationType);
			}
			
		};
	}
}
