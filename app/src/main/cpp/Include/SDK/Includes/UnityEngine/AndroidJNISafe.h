#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJNISafe : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJNISafe", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CheckException() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckException", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteGlobalRef(BNM::Types::nuint globalref) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteGlobalRef", 1);
			return __bnm__method__(globalref);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteWeakGlobalRef(BNM::Types::nuint globalref) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteWeakGlobalRef", 1);
			return __bnm__method__(globalref);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DeleteLocalRef(BNM::Types::nuint localref) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteLocalRef", 1);
			return __bnm__method__(localref);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewString(BNM::Structures::Mono::String* chars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewString", 1);
			return __bnm__method__(chars);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringChars(BNM::Types::nuint str) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringChars", 1);
			return __bnm__method__(str);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectClass(BNM::Types::nuint ptr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectClass", 1);
			return __bnm__method__(ptr);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticMethodID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticMethodID", 3);
			return __bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID(BNM::Types::nuint obj, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 3);
			return __bnm__method__(obj, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldID", 3);
			return __bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticFieldID(BNM::Types::nuint clazz, BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* sig) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticFieldID", 3);
			return __bnm__method__(clazz, name, sig);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T FromReflectedMethod(BNM::Types::nuint refMethod) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromReflectedMethod", 1);
			return __bnm__method__(refMethod);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T FindClass(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindClass", 1);
			return __bnm__method__(name);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewObject(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewObject", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticObjectField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Types::nuint val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticObjectField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticStringField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Structures::Mono::String* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticStringField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticCharField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, char val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticCharField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticDoubleField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, double val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticDoubleField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticFloatField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, float val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticFloatField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticLongField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, int64_t val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticLongField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticShortField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, short val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticShortField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticSByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, BNM::Types::sbyte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticSByteField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticBooleanField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, bool val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticBooleanField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStaticIntField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID, int val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStaticIntField", 3);
			return __bnm__method__(clazz, fieldID, val);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticObjectField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticObjectField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStaticStringField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticStringField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T GetStaticCharField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticCharField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetStaticDoubleField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticDoubleField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetStaticFloatField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticFloatField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetStaticLongField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticLongField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T GetStaticShortField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticShortField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T GetStaticSByteField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticSByteField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetStaticBooleanField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticBooleanField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetStaticIntField(BNM::Types::nuint clazz, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticIntField", 2);
			return __bnm__method__(clazz, fieldID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallStaticVoidMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticVoidMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CallStaticObjectMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticObjectMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CallStaticStringMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticStringMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T CallStaticCharMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticCharMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T CallStaticDoubleMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticDoubleMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CallStaticFloatMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticFloatMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CallStaticLongMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticLongMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T CallStaticShortMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticShortMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T CallStaticSByteMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticSByteMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CallStaticBooleanMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticBooleanMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CallStaticIntMethod(BNM::Types::nuint clazz, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStaticIntMethod", 3);
			return __bnm__method__(clazz, methodID, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetObjectField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Types::nuint val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetObjectField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetStringField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Structures::Mono::String* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStringField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetCharField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, char val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCharField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDoubleField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, double val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetDoubleField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetFloatField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, float val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFloatField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetLongField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, int64_t val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetLongField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetShortField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, short val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetShortField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, BNM::Types::sbyte val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSByteField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetBooleanField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, bool val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBooleanField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetIntField(BNM::Types::nuint obj, BNM::Types::nuint fieldID, int val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetIntField", 3);
			return __bnm__method__(obj, fieldID, val);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetStringField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T GetCharField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T GetDoubleField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDoubleField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetFloatField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloatField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T GetLongField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLongField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T GetShortField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShortField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T GetSByteField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSByteField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetBooleanField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBooleanField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetIntField(BNM::Types::nuint obj, BNM::Types::nuint fieldID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntField", 2);
			return __bnm__method__(obj, fieldID);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CallVoidMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallVoidMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T CallObjectMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallObjectMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CallStringMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStringMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T CallCharMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallCharMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> static T CallDoubleMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallDoubleMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CallFloatMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallFloatMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> static T CallLongMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallLongMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> static T CallShortMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallShortMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.SByte */
		template <typename T = BNM::Types::sbyte> static T CallSByteMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallSByteMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CallBooleanMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallBooleanMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CallIntMethod(BNM::Types::nuint obj, BNM::Types::nuint methodID, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallIntMethod", 3);
			return __bnm__method__(obj, methodID, args);
		}
		/* @brief Orig Type: System.Char[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromCharArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromCharArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Double[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromDoubleArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromDoubleArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromFloatArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromFloatArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Int64[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromLongArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromLongArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Int16[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromShortArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromShortArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromByteArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromByteArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.SByte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromSByteArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromSByteArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromBooleanArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromBooleanArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FromIntArray(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromIntArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToObjectArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, BNM::Types::nuint type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObjectArray", 2);
			return __bnm__method__(array, type);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCharArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToDoubleArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDoubleArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToFloatArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFloatArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToLongArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLongArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToShortArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToShortArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByteArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToSByteArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToSByteArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToBooleanArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBooleanArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T ToIntArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToIntArray", 1);
			return __bnm__method__(array);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetObjectArrayElement(BNM::Types::nuint array, int index) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectArrayElement", 2);
			return __bnm__method__(array, index);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetArrayLength(BNM::Types::nuint array) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayLength", 1);
			return __bnm__method__(array);
		}
		
	};
}
