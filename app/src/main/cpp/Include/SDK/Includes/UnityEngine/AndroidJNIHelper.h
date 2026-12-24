#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJNIHelper

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJNIHelper", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_debug() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNIHelper::get_debug");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_debug(bool $value) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("UnityEngine::AndroidJNIHelper::set_debug");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetConstructorID(BNM::Types::nuint javaClass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorID", 1);
			return __bnm__method__(javaClass);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetConstructorID_1(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorID", 2);
			return __bnm__method__(javaClass, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* methodName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 2);
			return __bnm__method__(javaClass, methodName);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID_1(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 3);
			return __bnm__method__(javaClass, methodName, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID_2(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 4);
			return __bnm__method__(javaClass, methodName, signature, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* fieldName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldID", 2);
			return __bnm__method__(javaClass, fieldName);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID_1(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* fieldName, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldID", 3);
			return __bnm__method__(javaClass, fieldName, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID_2(BNM::Types::nuint javaClass, BNM::Structures::Mono::String* fieldName, BNM::Structures::Mono::String* signature, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldID", 4);
			return __bnm__method__(javaClass, fieldName, signature, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CreateJavaRunnable(BNM::IL2CPP::Il2CppObject* jrunnable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJavaRunnable", 1);
			return __bnm__method__(jrunnable);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CreateJavaProxy(BNM::IL2CPP::Il2CppObject* proxy) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJavaProxy", 1);
			return __bnm__method__(proxy);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ConvertToJNIArray(BNM::IL2CPP::Il2CppObject* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertToJNIArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: UnityEngine.jvalue[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T CreateJNIArgArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJNIArgArray", 1);
			return __bnm__method__(args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteJNIArgArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* jniArgs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteJNIArgArray", 2);
			return __bnm__method__(args, jniArgs);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetConstructorID_2(BNM::Types::nuint jclass, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorID", 2);
			return __bnm__method__(jclass, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID_3(BNM::Types::nuint jclass, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 4);
			return __bnm__method__(jclass, methodName, args, isStatic);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetSignature(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSignature", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetSignature_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSignature", 1);
			return __bnm__method__(args);
		}
		/* @brief Orig Type: ArrayType */
		template <typename T = void*> static T ConvertFromJNIArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFromJNIArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID_4(BNM::Types::nuint jclass, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 4);
			return __bnm__method__(jclass, methodName, args, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID_3(BNM::Types::nuint jclass, BNM::Structures::Mono::String* fieldName, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldID", 3);
			return __bnm__method__(jclass, fieldName, isStatic);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetSignature_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSignature", 1);
			return __bnm__method__(args);
		}
		
	};
}
