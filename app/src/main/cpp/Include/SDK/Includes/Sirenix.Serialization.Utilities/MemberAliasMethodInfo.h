#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class MemberAliasMethodInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "MemberAliasMethodInfo", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FAKE_NAME_SEPARATOR_STRING() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FAKE_NAME_SEPARATOR_STRING");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FAKE_NAME_SEPARATOR_STRING(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FAKE_NAME_SEPARATOR_STRING");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T aliasedMethod() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aliasedMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.MethodInfo */
				void set_aliasedMethod(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aliasedMethod");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T mangledName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mangledName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_mangledName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("mangledName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AliasedMethod() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AliasedMethod", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.ICustomAttributeProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReturnTypeCustomAttributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnTypeCustomAttributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.RuntimeMethodHandle */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MethodHandle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodHandle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MethodAttributes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Attributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReturnType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReturnType", 0);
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
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReflectedType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseDefinition() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseDefinition", 0);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImplementationFlags() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImplementationFlags", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.ParameterInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetParameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParameters", 0);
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
