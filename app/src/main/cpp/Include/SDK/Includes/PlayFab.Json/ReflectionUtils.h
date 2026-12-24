#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Json {
		class ReflectionUtils : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Json", "ReflectionUtils", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyObjects() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyObjects");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			static void set_EmptyObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyObjects");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _1ObjArray() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_1ObjArray");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			static void set__1ObjArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_1ObjArray");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetTypeInfo(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeInfo", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttribute(BNM::IL2CPP::Il2CppObject* info, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 2);
				return __bnm__method__(info, type);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> static T GetGenericListElementType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericListElementType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Attribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetAttribute_1(BNM::MonoType* objectType, BNM::MonoType* attributeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 2);
				return __bnm__method__(objectType, attributeType);
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetGenericTypeArguments(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericTypeArguments", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTypeGeneric(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTypeGeneric", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTypeGenericeCollectionInterface(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTypeGenericeCollectionInterface", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsAssignableFrom(BNM::MonoType* type1, BNM::MonoType* type2) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFrom", 2);
				return __bnm__method__(type1, type2);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsTypeDictionary(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTypeDictionary", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsNullableType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullableType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToNullableType(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* nullableType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToNullableType", 2);
				return __bnm__method__(obj, nullableType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsValueType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.ConstructorInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T GetConstructors(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Reflection.ConstructorInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConstructorInfo(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argsType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorInfo", 2);
				return __bnm__method__(type, argsType);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.PropertyInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T GetProperties(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.FieldInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T GetFields(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFields", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGetterMethodInfo(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetterMethodInfo", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetterMethodInfo(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetterMethodInfo", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ConstructorDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetContructor(BNM::IL2CPP::Il2CppObject* constructorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContructor", 1);
				return __bnm__method__(constructorInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ConstructorDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetContructor_1(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argsType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetContructor", 2);
				return __bnm__method__(type, argsType);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ConstructorDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConstructorByReflection(BNM::IL2CPP::Il2CppObject* constructorInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorByReflection", 1);
				return __bnm__method__(constructorInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/ConstructorDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConstructorByReflection_1(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argsType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorByReflection", 2);
				return __bnm__method__(type, argsType);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/GetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGetMethod(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/GetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGetMethod_1(BNM::IL2CPP::Il2CppObject* fieldInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 1);
				return __bnm__method__(fieldInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/GetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGetMethodByReflection(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethodByReflection", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/GetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetGetMethodByReflection_1(BNM::IL2CPP::Il2CppObject* fieldInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethodByReflection", 1);
				return __bnm__method__(fieldInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/SetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetMethod(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/SetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetMethod_1(BNM::IL2CPP::Il2CppObject* fieldInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 1);
				return __bnm__method__(fieldInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/SetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetMethodByReflection(BNM::IL2CPP::Il2CppObject* propertyInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethodByReflection", 1);
				return __bnm__method__(propertyInfo);
			}
			/* @brief Orig Type: PlayFab.Json.ReflectionUtils/SetDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetSetMethodByReflection_1(BNM::IL2CPP::Il2CppObject* fieldInfo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethodByReflection", 1);
				return __bnm__method__(fieldInfo);
			}
			
		};
	}
}
