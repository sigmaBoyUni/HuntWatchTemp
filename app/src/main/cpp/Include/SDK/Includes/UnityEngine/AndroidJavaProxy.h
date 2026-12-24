#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJavaProxy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJavaProxy", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AndroidJavaClass */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T javaInterface() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("javaInterface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AndroidJavaClass */
		void set_javaInterface(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("javaInterface");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T proxyObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("proxyObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_proxyObject(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("proxyObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GlobalJavaObjectRef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_JavaLangSystemClass() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_JavaLangSystemClass");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GlobalJavaObjectRef */
		static void set_s_JavaLangSystemClass(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_JavaLangSystemClass");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_HashCodeMethodID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_HashCodeMethodID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_HashCodeMethodID(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_HashCodeMethodID");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke_1(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* javaArgs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, javaArgs);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T hashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("hashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T toString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("toString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProxyObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProxyObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetRawProxy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawProxy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
