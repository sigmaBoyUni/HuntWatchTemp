#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class SignatureConstructedGenericType : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "SignatureConstructedGenericType", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T _genericTypeDefinition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_genericTypeDefinition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set__genericTypeDefinition(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("_genericTypeDefinition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _genericTypeArguments() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_genericTypeArguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			void set__genericTypeArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_genericTypeArguments");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericTypeDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericTypeDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasElementTypeImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasElementTypeImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsArrayImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsArrayImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsByRefImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsByRefImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPointerImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSZArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSZArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVariableBoundArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVariableBoundArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsConstructedGenericType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConstructedGenericType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericParameter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericParameter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericMethodParameter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericMethodParameter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ContainsGenericParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.SignatureType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ElementType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetArrayRank() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayRank", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetGenericTypeDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericTypeDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_GenericTypeArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericTypeArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_GenericParameterPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Namespace() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Namespace", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
