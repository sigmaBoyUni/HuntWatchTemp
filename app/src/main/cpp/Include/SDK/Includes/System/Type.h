#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class Type : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Type", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.Binder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_defaultBinder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_defaultBinder");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.Binder */
		static void set_s_defaultBinder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_defaultBinder");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T Delimiter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Delimiter");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		static void set_Delimiter(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("Delimiter");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T EmptyTypes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyTypes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type[] */
		static void set_EmptyTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("EmptyTypes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Missing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Missing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_Missing(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Missing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MemberFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterAttribute() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterAttribute");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MemberFilter */
		static void set_FilterAttribute(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterAttribute");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MemberFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MemberFilter */
		static void set_FilterName(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.MemberFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FilterNameIgnoreCase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FilterNameIgnoreCase");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.MemberFilter */
		static void set_FilterNameIgnoreCase(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FilterNameIgnoreCase");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T DefaultLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_DefaultLookup(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultLookup");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeTypeHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _impl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeTypeHandle */
		void set__impl(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_impl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DefaultTypeNameWhenMissingMetadata() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultTypeNameWhenMissingMetadata");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DefaultTypeNameWhenMissingMetadata(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DefaultTypeNameWhenMissingMetadata");
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumRawConstantValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumRawConstantValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetEnumData(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** enumNames, BNM::IL2CPP::Il2CppObject** enumValues) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enumNames, enumValues);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T BinarySearch(BNM::IL2CPP::Il2CppObject* array, BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BinarySearch", 2);
			return __bnm__method__(array, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsIntegerType(System::Type* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIntegerType", 1);
			return __bnm__method__(t);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSerializable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSerializable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ContainsGenericParameters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetRootElementType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootElementType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsVisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVisible", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FindInterfaces(BNM::IL2CPP::Il2CppObject* filter, BNM::IL2CPP::Il2CppObject* filterCriteria) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindInterfaces", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filter, filterCriteria);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSubclassOf(System::Type* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubclassOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsAssignableFrom(System::Type* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ImplementInterface(System::Type* ifaceType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImplementInterface", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ifaceType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterAttributeImpl(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* filterCriteria) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterAttributeImpl", 2);
			return __bnm__method__(m, filterCriteria);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterNameImpl(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* filterCriteria) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterNameImpl", 2);
			return __bnm__method__(m, filterCriteria);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterNameIgnoreCaseImpl(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* filterCriteria) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterNameIgnoreCaseImpl", 2);
			return __bnm__method__(m, filterCriteria);
		}
		/* @brief Orig Type: System.Reflection.MemberTypes */
		template <typename T = int> T get_MemberType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Namespace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Namespace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_AssemblyQualifiedName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemblyQualifiedName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNested() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNested", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T get_DeclaringType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DeclaringMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringMethod", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T get_ReflectedType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T get_UnderlyingSystemType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnderlyingSystemType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsArrayImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsArrayImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsByRef() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsByRef", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsByRefImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsByRefImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPointer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPointer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPointerImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerImpl", 0);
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
		template <typename T = bool> T get_HasElementType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasElementType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasElementTypeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasElementTypeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetElementType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetArrayRank() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayRank", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetGenericTypeDefinition() {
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
		/* @brief Orig Type: System.Reflection.GenericParameterAttributes */
		template <typename T = int> T get_GenericParameterAttributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterAttributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericParameterConstraints() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericParameterConstraints", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.TypeAttributes */
		template <typename T = int> T get_Attributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.TypeAttributes */
		template <typename T = int> T GetAttributeFlagsImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributeFlagsImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsAbstract() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsAbstract", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSealed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSealed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsClass() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsClass", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNestedAssembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNestedAssembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNestedPrivate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNestedPrivate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNestedPublic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNestedPublic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsNotPublic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsNotPublic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPublic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPublic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsExplicitLayout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsExplicitLayout", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsCOMObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCOMObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsCOMObjectImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCOMObjectImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsContextful() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsContextful", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		template <typename T = bool> T get_IsMarshalByRef() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsMarshalByRef", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsMarshalByRefImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMarshalByRefImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsPrimitive() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPrimitive", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPrimitiveImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValueType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValueType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValueTypeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueTypeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSignatureType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSignatureType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructor(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](types);
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructor_1(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructor", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructor_2(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructor", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, callConvention, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructorImpl(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorImpl", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, callConvention, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors_1(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.EventInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvent(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.EventInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvent_1(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.EventInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEvents(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.FieldInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetField(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetField", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.FieldInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetField_1(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetField", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.FieldInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFields() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFields", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.FieldInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFields_1(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFields", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MemberInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.MemberInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember_1(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MemberInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember_2(BNM::Structures::Mono::String* name, int type, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MemberInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMembers(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMembers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod_1(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod_2(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, types);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod_3(BNM::Structures::Mono::String* name, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod_4(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethod_5(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethod", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, callConvention, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, callConvention, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMethods() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethods", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.MethodInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMethods_1(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethods", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetNestedType(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty_1(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty_2(BNM::Structures::Mono::String* name, System::Type* returnType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, returnType);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty_3(BNM::Structures::Mono::String* name, System::Type* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, returnType, types);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty_4(BNM::Structures::Mono::String* name, System::Type* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, returnType, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProperty_5(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, System::Type* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperty", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, returnType, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, System::Type* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, returnType, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetProperties_1(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.RuntimeTypeHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.RuntimeTypeHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetTypeHandle(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeHandle", 1);
			return __bnm__method__(o);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> static T GetTypeCode(System::Type* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCode", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> T GetTypeCodeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCodeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T get_BaseType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InvokeMember(BNM::Structures::Mono::String* name, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* namedParameters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMember", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, invokeAttr, binder, target, args, modifiers, culture, namedParameters);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetInterface(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterface", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetInterface_1(BNM::Structures::Mono::String* name, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterface", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, ignoreCase);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInterfaces() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterfaces", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInstanceOfType(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInstanceOfType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEquivalentTo(System::Type* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEquivalentTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T GetEnumUnderlyingType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumUnderlyingType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T MakeArrayType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeArrayType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T MakeArrayType_1(int rank) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeArrayType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rank);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T MakeByRefType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeByRefType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T MakeGenericType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeArguments) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeArguments);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> T MakePointerType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakePointerType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T MakeGenericSignatureType(System::Type* genericTypeDefinition, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* typeArguments) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericSignatureType", 2);
			return __bnm__method__(genericTypeDefinition, typeArguments);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(System::Type* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Reflection.Binder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultBinder() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultBinder", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T GetTypeFromHandle(BNM::IL2CPP::Il2CppObject* handle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeFromHandle", 1);
			return __bnm__method__(handle);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T internal_from_handle(BNM::Types::nuint handle) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("System::Type::internal_from_handle");
			return (T)__bnm__method__(handle);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSzArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSzArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T FormatTypeName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatTypeName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T FormatTypeName_1(bool serialization) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatTypeName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialization);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInterface() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInterface", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T GetType_1(BNM::Structures::Mono::String* typeName, bool throwOnError, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 3);
			return __bnm__method__(typeName, throwOnError, ignoreCase);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T GetType_2(BNM::Structures::Mono::String* typeName, bool throwOnError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 2);
			return __bnm__method__(typeName, throwOnError);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T GetType_3(BNM::Structures::Mono::String* typeName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 1);
			return __bnm__method__(typeName);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = System::Type*> static T GetType_4(BNM::Structures::Mono::String* typeName, void* /*GENERICTYPE*/ assemblyResolver, void* /*GENERICTYPE*/ typeResolver, bool throwOnError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 4);
			return __bnm__method__(typeName, assemblyResolver, typeResolver, throwOnError);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::Type* left, System::Type* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(left, right);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::Type* left, System::Type* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(left, right);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_FullNameOrDefault() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullNameOrDefault", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsRuntimeImplemented() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRuntimeImplemented", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T InternalGetNameIfAvailable(BNM::IL2CPP::Il2CppObject* rootCauseForFailure) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetNameIfAvailable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootCauseForFailure);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_InternalNameIfAvailable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InternalNameIfAvailable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_NameOrDefault() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NameOrDefault", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
