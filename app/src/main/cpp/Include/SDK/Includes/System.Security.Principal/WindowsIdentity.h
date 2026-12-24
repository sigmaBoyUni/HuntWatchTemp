#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Principal {
			class WindowsIdentity : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Principal", "WindowsIdentity", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T _token() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set__token(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("_token");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__type(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Principal.WindowsAccountType */
				template <typename T = int> T _account() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_account");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Principal.WindowsAccountType */
				void set__account(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_account");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _authenticated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_authenticated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__authenticated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_authenticated");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _name() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__name(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_name");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.Serialization.SerializationInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _info() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Serialization.SerializationInfo */
				void set__info(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_info");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T invalidWindows() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("invalidWindows");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				static void set_invalidWindows(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("invalidWindows");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Principal.WindowsIdentity */
				template <typename T = System::Security::Principal::WindowsIdentity*> static T GetCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrent", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Security.Principal.WindowsImpersonationContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Impersonate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Impersonate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AuthenticationType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(BNM::IL2CPP::Il2CppObject* sender) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.IDeserializationCallback.OnDeserialization", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
				}
				/* @brief Orig Type: System.Security.Claims.ClaimsIdentity */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CloneAsBase() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneAsBase", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T GetTokenInternal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTokenInternal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetToken(BNM::Types::nuint token) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetToken", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](token);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> static T GetCurrentToken() {
					static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Security.Principal::WindowsIdentity::GetCurrentToken");
					return (T)__bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetTokenName(BNM::Types::nuint token) {
					static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System.Security.Principal::WindowsIdentity::GetTokenName");
					return (T)__bnm__method__(token);
				}
				
			};
		}
	}
}
