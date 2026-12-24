#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidJavaObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidJavaObject", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T enableDebugPrints() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableDebugPrints");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_enableDebugPrints(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableDebugPrints");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GlobalJavaObjectRef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_jobject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_jobject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GlobalJavaObjectRef */
		void set_m_jobject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_jobject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GlobalJavaObjectRef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_jclass() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_jclass");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GlobalJavaObjectRef */
		void set_m_jclass(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_jclass");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Call(BNM::Structures::Mono::String* methodName, void* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Call_1(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CallStatic(BNM::Structures::Mono::String* methodName, void* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CallStatic_1(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T Get(BNM::Structures::Mono::String* fieldName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Set(BNM::Structures::Mono::String* fieldName, void* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Set", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, val);
		}
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T GetStatic(BNM::Structures::Mono::String* fieldName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStatic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStatic(BNM::Structures::Mono::String* fieldName, void* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, val);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetRawObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetRawClass() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawClass", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaObject */
		template <typename T = UnityEngine::AndroidJavaObject*> T CloneReference() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneReference", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T Call_2(BNM::Structures::Mono::String* methodName, void* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T Call_3(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T CallStatic_2(BNM::Structures::Mono::String* methodName, void* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T CallStatic_3(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugPrint(BNM::Structures::Mono::String* msg) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugPrint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DebugPrint_1(BNM::Structures::Mono::String* call, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DebugPrint", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](call, methodName, signature, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _AndroidJavaObject(BNM::Structures::Mono::String* className, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_AndroidJavaObject", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](className, args);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose_1(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _Call(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T _Call_1(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Call", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T _Get(BNM::Structures::Mono::String* fieldName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Get", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _Set(BNM::Structures::Mono::String* fieldName, void* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Set", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, val);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _CallStatic(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> T _CallStatic_1(BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CallStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](methodName, args);
		}
		/* @brief Orig Type: FieldType */
		template <typename T = void*> T _GetStatic(BNM::Structures::Mono::String* fieldName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetStatic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _SetStatic(BNM::Structures::Mono::String* fieldName, void* val) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_SetStatic", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, val);
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaObject */
		template <typename T = UnityEngine::AndroidJavaObject*> static T AndroidJavaObjectDeleteLocalRef(BNM::Types::nuint jobject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AndroidJavaObjectDeleteLocalRef", 1);
			return __bnm__method__(jobject);
		}
		/* @brief Orig Type: UnityEngine.AndroidJavaClass */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T AndroidJavaClassDeleteLocalRef(BNM::Types::nuint jclass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AndroidJavaClassDeleteLocalRef", 1);
			return __bnm__method__(jclass);
		}
		/* @brief Orig Type: ReturnType */
		template <typename T = void*> static T FromJavaArrayDeleteLocalRef(BNM::Types::nuint jobject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromJavaArrayDeleteLocalRef", 1);
			return __bnm__method__(jobject);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T _GetRawObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRawObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T _GetRawClass() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_GetRawClass", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
