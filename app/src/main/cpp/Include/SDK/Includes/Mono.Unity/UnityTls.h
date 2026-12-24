#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Unity {
		class UnityTls

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Unity", "UnityTls", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T marshalledInterface() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("marshalledInterface");
				return __bnm__field__();
			}
			/* @param value Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct */
			static void set_marshalledInterface(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("marshalledInterface");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T GetUnityTlsInterface() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("Mono.Unity::UnityTls::GetUnityTlsInterface");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_IsSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSupported", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Mono.Unity.UnityTls/unitytls_interface_struct */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_NativeInterface() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NativeInterface", 0);
				return __bnm__method__();
			}
			
		};
	}
}
