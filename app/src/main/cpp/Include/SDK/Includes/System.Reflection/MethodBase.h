#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class MethodBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MethodBase", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodAttributes */
			template <typename T = int> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodImplAttributes */
			template <typename T = int> T GetMethodImplementationFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImplementationFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.CallingConventions */
			template <typename T = int> T get_CallingConvention() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallingConvention", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsAbstract() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAbstract", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsConstructor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConstructor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsStatic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsStatic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVirtual() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVirtual", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPrivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPrivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsPublic() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPublic", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericMethodDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericMethodDefinition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ContainsGenericParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, parameters);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke_1(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, parameters, culture);
			}
			/* @brief Orig Type: System.RuntimeMethodHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSecurityCritical() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSecurityCritical", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> static T op_Equality(System::Reflection::MethodBase* left, System::Reflection::MethodBase* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::MethodBase* left, System::Reflection::MethodBase* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParametersInternal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersInternal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetParametersCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T FormatNameAndSig(bool serialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatNameAndSig", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialization);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParameterTypes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameterTypes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParametersNoCopy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParametersNoCopy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = System::Reflection::MethodBase*> static T GetMethodFromHandle(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodFromHandle", 1);
				return __bnm__method__(handle);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ConstructParameters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameterTypes, int callingConvention, bool serialization) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConstructParameters", 3);
				return __bnm__method__(parameterTypes, callingConvention, serialization);
			}
			
		};
	}
}
