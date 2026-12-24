#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJNI

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJNI", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AttachCurrentThread() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::AttachCurrentThread");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T DetachCurrentThread() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::DetachCurrentThread");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetVersion() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::GetVersion");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T FindClass(BNM::Structures::Mono::String* name) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::FindClass");
			return (T)__bnm__method__(name);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T FromReflectedMethod(BNM::Types::nuint refMethod) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromReflectedMethod");
			return (T)__bnm__method__(refMethod);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T FromReflectedField(BNM::Types::nuint refField) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromReflectedField");
			return (T)__bnm__method__(refField);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToReflectedMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, bool isStatic) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToReflectedMethod");
			return (T)__bnm__method__(clazz, methodID, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToReflectedField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, bool isStatic) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToReflectedField");
			return (T)__bnm__method__(clazz, fieldID, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetSuperclass(BNM::Types::nuint clazz) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetSuperclass");
			return (T)__bnm__method__(clazz);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAssignableFrom(BNM::Types::nuint clazz1, BNM::Types::nuint clazz2) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::IsAssignableFrom");
			return (T)__bnm__method__(clazz1, clazz2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Throw(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::Throw");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T ThrowNew(BNM::Types::nuint clazz, BNM::Structures::Mono::String* message) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ThrowNew");
			return (T)__bnm__method__(clazz, message);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ExceptionOccurred() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::ExceptionOccurred");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExceptionDescribe() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::ExceptionDescribe");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExceptionClear() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AndroidJNI::ExceptionClear");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FatalError(BNM::Structures::Mono::String* message) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::FatalError");
			return (T)__bnm__method__(message);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T PushLocalFrame(int capacity) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::PushLocalFrame");
			return (T)__bnm__method__(capacity);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T PopLocalFrame(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::PopLocalFrame");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewGlobalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewGlobalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteGlobalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::DeleteGlobalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewWeakGlobalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewWeakGlobalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteWeakGlobalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::DeleteWeakGlobalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewLocalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewLocalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteLocalRef(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::DeleteLocalRef");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSameObject(BNM::Types::nuint obj1, BNM::Types::nuint obj2) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::IsSameObject");
			return (T)__bnm__method__(obj1, obj2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T EnsureLocalCapacity(int capacity) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::EnsureLocalCapacity");
			return (T)__bnm__method__(capacity);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T AllocObject(BNM::Types::nuint clazz) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::AllocObject");
			return (T)__bnm__method__(clazz);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewObject(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewObject");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectClass(BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetObjectClass");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsInstanceOf(BNM::Types::nuint obj, BNM::Types::nuint clazz) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::IsInstanceOf");
			return (T)__bnm__method__(obj, clazz);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetMethodID");
			return (T)__bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetFieldID");
			return (T)__bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticMethodID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticMethodID");
			return (T)__bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticFieldID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticFieldID");
			return (T)__bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewString(BNM::Structures::Mono::String* chars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewString", 1);
			return __bnm__method__(chars);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewStringFromStr(BNM::Structures::Mono::String* chars) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewStringFromStr");
			return (T)__bnm__method__(chars);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewString_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* chars) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewString");
			return (T)__bnm__method__(chars);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewStringUTF(BNM::Structures::Mono::String* bytes) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewStringUTF");
			return (T)__bnm__method__(bytes);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringChars(BNM::Types::nuint str) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStringChars");
			return (T)__bnm__method__(str);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStringLength(BNM::Types::nuint str) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStringLength");
			return (T)__bnm__method__(str);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStringUTFLength(BNM::Types::nuint str) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStringUTFLength");
			return (T)__bnm__method__(str);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringUTFChars(BNM::Types::nuint str) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStringUTFChars");
			return (T)__bnm__method__(str);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CallStringMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStringMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CallObjectMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallObjectMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CallIntMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallIntMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CallBooleanMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallBooleanMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T CallShortMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallShortMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T CallByteMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallByteMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T CallSByteMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallSByteMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T CallCharMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallCharMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CallFloatMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallFloatMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T CallDoubleMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallDoubleMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CallLongMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallLongMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallVoidMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallVoidMethod");
			return (T)__bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStringField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetObjectField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBooleanField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetBooleanField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T GetByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T GetSByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetSByteField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T GetCharField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetCharField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T GetShortField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetShortField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetIntField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetIntField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetLongField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetLongField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetFloatField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetFloatField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetDoubleField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetDoubleField");
			return (T)__bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStringField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Structures::Mono::String* val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStringField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetObjectField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Types::nuint val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetObjectField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBooleanField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, bool val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetBooleanField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Types::byte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetByteField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Types::sbyte val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::sbyte))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetSByteField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCharField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, char val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, char))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetCharField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetShortField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, short val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, short))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetShortField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetIntField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, int val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetIntField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLongField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, int64_t val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int64_t))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetLongField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetFloatField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, float val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetFloatField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDoubleField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, double val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, double))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetDoubleField");
			return (T)__bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CallStaticStringMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticStringMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CallStaticObjectMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticObjectMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CallStaticIntMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticIntMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CallStaticBooleanMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticBooleanMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T CallStaticShortMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticShortMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T CallStaticByteMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticByteMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T CallStaticSByteMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticSByteMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T CallStaticCharMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticCharMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CallStaticFloatMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticFloatMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T CallStaticDoubleMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticDoubleMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CallStaticLongMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticLongMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallStaticVoidMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::CallStaticVoidMethod");
			return (T)__bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStaticStringField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticStringField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticObjectField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticObjectField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetStaticBooleanField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticBooleanField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T GetStaticByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticByteField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T GetStaticSByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticSByteField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T GetStaticCharField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticCharField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T GetStaticShortField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticShortField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStaticIntField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticIntField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetStaticLongField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticLongField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetStaticFloatField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticFloatField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetStaticDoubleField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetStaticDoubleField");
			return (T)__bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticStringField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Structures::Mono::String* val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Structures::Mono::String*))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticStringField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticObjectField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Types::nuint val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticObjectField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticBooleanField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, bool val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, bool))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticBooleanField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Types::byte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticByteField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticSByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Types::sbyte val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, BNM::Types::sbyte))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticSByteField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticCharField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, char val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, char))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticCharField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticShortField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, short val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, short))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticShortField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticIntField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, int val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticIntField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticLongField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, int64_t val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, int64_t))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticLongField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticFloatField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, float val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, float))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticFloatField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticDoubleField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, double val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, BNM::Types::nuint, double))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetStaticDoubleField");
			return (T)__bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToBooleanArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToBooleanArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToByteArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToSByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToSByteArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToCharArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToShortArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToShortArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToIntArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToIntArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToLongArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToLongArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToFloatArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToFloatArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToDoubleArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToDoubleArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToObjectArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Types::nuint arrayClass) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::ToObjectArray");
			return (T)__bnm__method__(array, arrayClass);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToObjectArray_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObjectArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromBooleanArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromBooleanArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromByteArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromByteArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.SByte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromSByteArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromSByteArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromCharArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromCharArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Int16[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromShortArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromShortArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromIntArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromIntArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Int64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromLongArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromLongArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromFloatArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromFloatArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Double[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromDoubleArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromDoubleArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromObjectArray(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::FromObjectArray");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetArrayLength(BNM::Types::nuint array) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetArrayLength");
			return (T)__bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewBooleanArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewBooleanArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewByteArray(int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewByteArray", 1);
			return __bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewSByteArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewSByteArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewCharArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewCharArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewShortArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewShortArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewIntArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewIntArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewLongArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewLongArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewFloatArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewFloatArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewDoubleArray(int size) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewDoubleArray");
			return (T)__bnm__method__(size);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewObjectArray(int size, BNM::Types::nuint clazz, BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(int, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::NewObjectArray");
			return (T)__bnm__method__(size, clazz, obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBooleanArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetBooleanArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T GetByteArrayElement(BNM::Types::nuint array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetByteArrayElement", 2);
			return __bnm__method__(array, index);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T GetSByteArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetSByteArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T GetCharArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetCharArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T GetShortArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetShortArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetIntArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetIntArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetLongArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetLongArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetFloatArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetFloatArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetDoubleArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetDoubleArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectArrayElement(BNM::Types::nuint array, int index) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::GetObjectArrayElement");
			return (T)__bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBooleanArrayElement(BNM::Types::nuint array, int index, BNM::Types::byte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBooleanArrayElement", 3);
			return __bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBooleanArrayElement_1(BNM::Types::nuint array, int index, bool val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, bool))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetBooleanArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetByteArrayElement(BNM::Types::nuint array, int index, BNM::Types::sbyte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetByteArrayElement", 3);
			return __bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSByteArrayElement(BNM::Types::nuint array, int index, BNM::Types::sbyte val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::sbyte))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetSByteArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCharArrayElement(BNM::Types::nuint array, int index, char val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, char))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetCharArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetShortArrayElement(BNM::Types::nuint array, int index, short val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, short))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetShortArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetIntArrayElement(BNM::Types::nuint array, int index, int val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetIntArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLongArrayElement(BNM::Types::nuint array, int index, int64_t val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, int64_t))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetLongArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetFloatArrayElement(BNM::Types::nuint array, int index, float val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, float))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetFloatArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDoubleArrayElement(BNM::Types::nuint array, int index, double val) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, double))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetDoubleArrayElement");
			return (T)__bnm__method__(array, index, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetObjectArrayElement(BNM::Types::nuint array, int index, BNM::Types::nuint obj) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint, int, BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::AndroidJNI::SetObjectArrayElement");
			return (T)__bnm__method__(array, index, obj);
		}
		
	};
}
