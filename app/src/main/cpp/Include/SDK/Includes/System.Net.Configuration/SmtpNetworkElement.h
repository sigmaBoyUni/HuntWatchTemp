#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class SmtpNetworkElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "SmtpNetworkElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ClientDomain() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ClientDomain", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ClientDomain(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ClientDomain", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DefaultCredentials() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultCredentials", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DefaultCredentials(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultCredentials", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_EnableSsl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableSsl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EnableSsl(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableSsl", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Host() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Host", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Host(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Host", 1);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Port() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Port", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Port(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Port", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_TargetName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TargetName(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TargetName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
