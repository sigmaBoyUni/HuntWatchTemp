#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class SignatureType : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "SignatureType", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSignatureType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSignatureType", 0);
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
			template <typename T = bool> T get_IsGenericType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsGenericTypeDefinition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericTypeDefinition", 0);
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
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T MakeArrayType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeArrayType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T MakeArrayType_1(int rank) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeArrayType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rank);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T MakeByRefType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeByRefType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T MakePointerType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakePointerType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T MakeGenericType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeArguments) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeArguments);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetElementType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementType", 0);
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
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_GenericTypeArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericTypeArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_GenericParameterPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.SignatureType */
			template <typename T = System::Reflection::SignatureType*> T get_ElementType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_UnderlyingSystemType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnderlyingSystemType", 0);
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
			template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_AssemblyQualifiedName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemblyQualifiedName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Assembly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Assembly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.Module */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ReflectedType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_BaseType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInterfaces() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterfaces", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsAssignableFrom(BNM::MonoType* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFrom", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MetadataToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_DeclaringType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodBase */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DeclaringMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericParameterConstraints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericParameterConstraints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.GenericParameterAttributes */
			template <typename T = int> T get_GenericParameterAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEnumDefined(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEnumDefined", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetEnumName(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEnumNames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumNames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetEnumUnderlyingType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumUnderlyingType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Array */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.TypeCode */
			template <typename T = int> T GetTypeCodeImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCodeImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.TypeAttributes */
			template <typename T = int> T GetAttributeFlagsImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributeFlagsImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ConstructorInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.EventInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvent(BNM::Structures::Mono::String* name, int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.EventInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEvents(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.FieldInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetField(BNM::Structures::Mono::String* name, int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetField", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.FieldInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFields(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFields", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMembers(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMembers", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMethods(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethods", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetNestedType(BNM::Structures::Mono::String* name, int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetProperties(int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InvokeMember(BNM::Structures::Mono::String* name, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* namedParameters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMember", 8);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, invokeAttr, binder, target, args, modifiers, culture, namedParameters);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, callConvention, types, modifiers);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyImpl", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, returnType, types, modifiers);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember(BNM::Structures::Mono::String* name, int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember_1(BNM::Structures::Mono::String* name, int type, int bindingAttr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, bindingAttr);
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> T GetCustomAttributesData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetInterface(BNM::Structures::Mono::String* name, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterface", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, ignoreCase);
			}
			/* @brief Orig Type: System.Reflection.ConstructorInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructorImpl(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorImpl", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, callConvention, types, modifiers);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsCOMObjectImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCOMObjectImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsPrimitiveImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> T get_CustomAttributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CustomAttributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FindInterfaces(BNM::IL2CPP::Il2CppObject* filter, BNM::IL2CPP::Il2CppObject* filterCriteria) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInterfaces", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter, filterCriteria);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsContextfulImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContextfulImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsEnum() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnum", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEquivalentTo(BNM::MonoType* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEquivalentTo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsInstanceOfType(BNM::IL2CPP::Il2CppObject* o) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInstanceOfType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMarshalByRefImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMarshalByRefImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSerializable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSerializable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsSubclassOf(BNM::MonoType* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubclassOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsValueTypeImpl() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueTypeImpl", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.RuntimeTypeHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeHandle() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeHandle", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
