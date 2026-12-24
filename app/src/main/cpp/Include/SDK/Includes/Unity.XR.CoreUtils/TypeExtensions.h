#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class TypeExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "TypeExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Reflection.FieldInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T k_Fields() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Fields");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Reflection.FieldInfo> */
				static void set_k_Fields(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_Fields");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T k_TypeNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TypeNames");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
				static void set_k_TypeNames(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("k_TypeNames");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetAssignableTypes(BNM::MonoType* type, void* /*GENERICTYPE*/ list, void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAssignableTypes", 3);
					return __bnm__method__(type, list, predicate);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetImplementationsOfInterface(BNM::MonoType* type, void* /*GENERICTYPE*/ list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetImplementationsOfInterface", 2);
					return __bnm__method__(type, list);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetExtensionsOfClass(BNM::MonoType* type, void* /*GENERICTYPE*/ list) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtensionsOfClass", 2);
					return __bnm__method__(type, list);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetGenericInterfaces(BNM::MonoType* type, BNM::MonoType* genericInterface, void* /*GENERICTYPE*/ interfaces) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericInterfaces", 3);
					return __bnm__method__(type, genericInterface, interfaces);
				}
				/* @brief Orig Type: System.Reflection.PropertyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPropertyRecursively(BNM::MonoType* type, BNM::Structures::Mono::String* name, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyRecursively", 3);
					return __bnm__method__(type, name, bindingAttr);
				}
				/* @brief Orig Type: System.Reflection.FieldInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFieldRecursively(BNM::MonoType* type, BNM::Structures::Mono::String* name, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldRecursively", 3);
					return __bnm__method__(type, name, bindingAttr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetFieldsRecursively(BNM::MonoType* type, void* /*GENERICTYPE*/ fields, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldsRecursively", 3);
					return __bnm__method__(type, fields, bindingAttr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetPropertiesRecursively(BNM::MonoType* type, void* /*GENERICTYPE*/ fields, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesRecursively", 3);
					return __bnm__method__(type, fields, bindingAttr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetInterfaceFieldsFromClasses(void* /*GENERICTYPE*/ classes, void* /*GENERICTYPE*/ fields, void* /*GENERICTYPE*/ interfaceTypes, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterfaceFieldsFromClasses", 4);
					return __bnm__method__(classes, fields, interfaceTypes, bindingAttr);
				}
				/* @brief Orig Type: TAttribute */
				template <typename T = void*> static T GetAttribute(BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 2);
					return __bnm__method__(type, inherit);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T IsDefinedGetInheritedTypes(BNM::MonoType* type, void* /*GENERICTYPE*/ types) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefinedGetInheritedTypes", 2);
					return __bnm__method__(type, types);
				}
				/* @brief Orig Type: System.Reflection.FieldInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFieldInTypeOrBaseType(BNM::MonoType* type, BNM::Structures::Mono::String* fieldName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldInTypeOrBaseType", 2);
					return __bnm__method__(type, fieldName);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNameWithGenericArguments(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameWithGenericArguments", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNameWithFullGenericArguments(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNameWithFullGenericArguments", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetFullNameWithGenericArguments(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullNameWithGenericArguments", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetFullNameWithGenericArgumentsInternal(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFullNameWithGenericArgumentsInternal", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsAssignableFromOrSubclassOf(BNM::MonoType* checkType, BNM::MonoType* baseType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFromOrSubclassOf", 2);
					return __bnm__method__(checkType, baseType);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMethodRecursively(BNM::MonoType* type, BNM::Structures::Mono::String* name, int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodRecursively", 3);
					return __bnm__method__(type, name, bindingAttr);
				}
				
			};
		}
	}
}
