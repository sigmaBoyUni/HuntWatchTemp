#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class DynamicMethod : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "DynamicMethod", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Reflection.MethodAttributes */
				template <typename T = int> T get_Attributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_DeclaringType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.ParameterInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.RuntimeMethodHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReflectedType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.ICustomAttributeProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnTypeCustomAttributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnTypeCustomAttributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes(bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inherit);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCustomAttributes_1(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				/* @brief Orig Type: System.Reflection.MethodImplAttributes */
				template <typename T = int> T GetMethodImplementationFlags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImplementationFlags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseDefinition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseDefinition", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters, BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, parameters, culture);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				
			};
		}
	}
}
