#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AndroidReflection : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AndroidReflection", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GlobalJavaObjectRef */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ReflectionHelperClass() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperClass");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GlobalJavaObjectRef */
		static void set_s_ReflectionHelperClass(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperClass");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperGetConstructorID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetConstructorID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperGetConstructorID(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetConstructorID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperGetMethodID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetMethodID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperGetMethodID(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetMethodID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperGetFieldID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetFieldID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperGetFieldID(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetFieldID");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperGetFieldSignature() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetFieldSignature");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperGetFieldSignature(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperGetFieldSignature");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperNewProxyInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperNewProxyInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperNewProxyInstance(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperNewProxyInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_ReflectionHelperSetNativeExceptionOnProxy() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperSetNativeExceptionOnProxy");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_ReflectionHelperSetNativeExceptionOnProxy(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_ReflectionHelperSetNativeExceptionOnProxy");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T s_FieldGetDeclaringClass() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_FieldGetDeclaringClass");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		static void set_s_FieldGetDeclaringClass(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("s_FieldGetDeclaringClass");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPrimitive(BNM::MonoType* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitive", 1);
			return __bnm__method__(t);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAssignableFrom(BNM::MonoType* t, BNM::MonoType* from) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFrom", 2);
			return __bnm__method__(t, from);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetStaticMethodID(BNM::Structures::Mono::String* clazz, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStaticMethodID", 3);
			return __bnm__method__(clazz, methodName, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodID(BNM::Structures::Mono::String* clazz, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodID", 3);
			return __bnm__method__(clazz, methodName, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetConstructorMember(BNM::Types::nuint jclass, BNM::Structures::Mono::String* signature) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorMember", 2);
			return __bnm__method__(jclass, signature);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetMethodMember(BNM::Types::nuint jclass, BNM::Structures::Mono::String* methodName, BNM::Structures::Mono::String* signature, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodMember", 4);
			return __bnm__method__(jclass, methodName, signature, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldMember(BNM::Types::nuint jclass, BNM::Structures::Mono::String* fieldName, BNM::Structures::Mono::String* signature, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldMember", 4);
			return __bnm__method__(jclass, fieldName, signature, isStatic);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T GetFieldClass(BNM::Types::nuint field) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldClass", 1);
			return __bnm__method__(field);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetFieldSignature(BNM::Types::nuint field) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldSignature", 1);
			return __bnm__method__(field);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T NewProxyInstance(BNM::Types::nuint player, BNM::Types::nuint delegateHandle, BNM::Types::nuint interfaze) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewProxyInstance", 3);
			return __bnm__method__(player, delegateHandle, interfaze);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetNativeExceptionOnProxy(BNM::Types::nuint proxy, BNM::IL2CPP::Il2CppObject* e, bool methodNotFound) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetNativeExceptionOnProxy", 3);
			return __bnm__method__(proxy, e, methodNotFound);
		}
		
	};
}
