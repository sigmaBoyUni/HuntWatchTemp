#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SafeFreeNegoCredentials : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SafeFreeNegoCredentials", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssCredHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _credential() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_credential");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Microsoft.Win32.SafeHandles.SafeGssCredHandle */
				void set__credential(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_credential");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isNtlmOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isNtlmOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isNtlmOnly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isNtlmOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _userName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__userName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_userName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isDefault(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isDefault");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Microsoft.Win32.SafeHandles.SafeGssCredHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GssCredential() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GssCredential", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsNtlmOnly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNtlmOnly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_UserName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UserName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsDefault() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDefault", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsInvalid() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInvalid", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReleaseHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
