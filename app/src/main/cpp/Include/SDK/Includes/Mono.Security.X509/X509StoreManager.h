#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace X509 {
			class X509StoreManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.X509", "X509StoreManager", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _userPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userPath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__userPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_userPath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _localMachinePath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localMachinePath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__localMachinePath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_localMachinePath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _newUserPath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newUserPath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__newUserPath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_newUserPath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T _newLocalMachinePath() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newLocalMachinePath");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set__newLocalMachinePath(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_newLocalMachinePath");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _userStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Stores */
				static void set__userStore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_userStore");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _machineStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_machineStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Stores */
				static void set__machineStore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_machineStore");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _newUserStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newUserStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Stores */
				static void set__newUserStore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_newUserStore");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _newMachineStore() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_newMachineStore");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Security.X509.X509Stores */
				static void set__newMachineStore(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_newMachineStore");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_CurrentUserPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentUserPath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_LocalMachinePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalMachinePath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_NewCurrentUserPath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewCurrentUserPath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T get_NewLocalMachinePath() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewLocalMachinePath", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CurrentUser() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentUser", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_LocalMachine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalMachine", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_NewCurrentUser() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewCurrentUser", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509Stores */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_NewLocalMachine() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewLocalMachine", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_IntermediateCACertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntermediateCACertificates", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_IntermediateCACrls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IntermediateCACrls", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TrustedRootCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrustedRootCertificates", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.ArrayList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_TrustedRootCACrls() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrustedRootCACrls", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: Mono.Security.X509.X509CertificateCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_UntrustedCertificates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UntrustedCertificates", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
