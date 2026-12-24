#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class MethodInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MethodInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnParameter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnParameter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReturnType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = System::Reflection::MethodInfo*> T GetGenericMethodDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericMethodDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = System::Reflection::MethodInfo*> T MakeGenericMethod(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeArguments) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeArguments);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = System::Reflection::MethodInfo*> T GetBaseDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ICustomAttributeProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnTypeCustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnTypeCustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Delegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDelegate(BNM::MonoType* delegateType, BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delegateType, target);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Equality(System::Reflection::MethodInfo* left, System::Reflection::MethodInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::MethodInfo* left, System::Reflection::MethodInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_GenericParameterCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
