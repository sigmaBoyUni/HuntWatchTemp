#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class RuntimeType : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "RuntimeType", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T ValueType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValueType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_ValueType(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("ValueType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T EnumType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnumType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_EnumType(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("EnumType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T ObjectType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ObjectType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_ObjectType(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("ObjectType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T StringType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StringType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_StringType(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("StringType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T DelegateType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DelegateType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_DelegateType(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("DelegateType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_SICtorParamTypes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SICtorParamTypes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type[] */
		static void set_s_SICtorParamTypes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_SICtorParamTypes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<System.Type,System.Type[],System.Type> */
		template <typename T = void* /*GENERICTYPE*/> static T MakeTypeBuilderInstantiation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MakeTypeBuilderInstantiation");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<System.Type,System.Type[],System.Type> */
		static void set_MakeTypeBuilderInstantiation(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MakeTypeBuilderInstantiation");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T MemberBindingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MemberBindingMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_MemberBindingMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MemberBindingMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T InvocationMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvocationMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_InvocationMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvocationMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderNonCreateInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderNonCreateInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderNonCreateInstance(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderNonCreateInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderGetSetProperty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderGetSetProperty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderGetSetProperty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderGetSetProperty");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderSetInvokeProperty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderSetInvokeProperty");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderSetInvokeProperty(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderSetInvokeProperty");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderGetSetField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderGetSetField");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderGetSetField(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderGetSetField");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderSetInvokeField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderSetInvokeField");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderSetInvokeField(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderSetInvokeField");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T BinderNonFieldGetSet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BinderNonFieldGetSet");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_BinderNonFieldGetSet(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BinderNonFieldGetSet");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T ClassicBindingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClassicBindingMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.BindingFlags */
		static void set_ClassicBindingMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ClassicBindingMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T s_typedRef() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_typedRef");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.RuntimeType */
		static void set_s_typedRef(System::RuntimeType* value) {
			static BNM::Field<System::RuntimeType*> __bnm__field__ = StaticClass().GetField("s_typedRef");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.MonoTypeInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T type_info() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.MonoTypeInfo */
		void set_type_info(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("type_info");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GenericCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_GenericCache(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("GenericCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Reflection.RuntimeConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_serializationCtor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_serializationCtor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.RuntimeConstructorInfo */
		void set_m_serializationCtor(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_serializationCtor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GenericParameterCountAny() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericParameterCountAny");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_GenericParameterCountAny(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GenericParameterCountAny");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> static T GetType(BNM::Structures::Mono::String* typeName, bool throwOnError, bool ignoreCase, bool reflectionOnly, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetType", 5);
			return __bnm__method__(typeName, throwOnError, ignoreCase, reflectionOnly, stackMark);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ThrowIfTypeNeverValidGenericArgument(System::RuntimeType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfTypeNeverValidGenericArgument", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SanityCheckGenericArguments(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genericArguments, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* genericParamters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SanityCheckGenericArguments", 2);
			return __bnm__method__(genericArguments, genericParamters);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SplitName(BNM::Structures::Mono::String* fullname, BNM::IL2CPP::Il2CppObject** name, BNM::IL2CPP::Il2CppObject** ns) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SplitName", 3);
			return __bnm__method__(fullname, name, ns);
		}
		/* @brief Orig Type: System.Reflection.BindingFlags */
		template <typename T = int> static T FilterPreCalculate(bool isPublic, bool isInherited, bool isStatic) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterPreCalculate", 3);
			return __bnm__method__(isPublic, isInherited, isStatic);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FilterHelper(int bindingFlags, BNM::IL2CPP::Il2CppObject* name, bool allowPrefixLookup, BNM::IL2CPP::Il2CppObject** prefixLookup, BNM::IL2CPP::Il2CppObject** ignoreCase, int* listType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterHelper", 6);
			return __bnm__method__(bindingFlags, name, allowPrefixLookup, prefixLookup, ignoreCase, listType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FilterHelper_1(int bindingFlags, BNM::IL2CPP::Il2CppObject* name, BNM::IL2CPP::Il2CppObject** ignoreCase, int* listType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterHelper", 4);
			return __bnm__method__(bindingFlags, name, ignoreCase, listType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyPrefixLookup(BNM::IL2CPP::Il2CppObject* memberInfo, BNM::Structures::Mono::String* name, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyPrefixLookup", 3);
			return __bnm__method__(memberInfo, name, ignoreCase);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyBase(BNM::IL2CPP::Il2CppObject* memberInfo, int bindingFlags, bool isPublic, bool isNonProtectedInternal, bool isStatic, BNM::Structures::Mono::String* name, bool prefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyBase", 7);
			return __bnm__method__(memberInfo, bindingFlags, isPublic, isNonProtectedInternal, isStatic, name, prefixLookup);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyType(BNM::MonoType* type, int bindingFlags, BNM::Structures::Mono::String* name, bool prefixLookup, BNM::Structures::Mono::String* ns) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyType", 5);
			return __bnm__method__(type, bindingFlags, name, prefixLookup, ns);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyMethodInfo(BNM::IL2CPP::Il2CppObject* method, int bindingFlags, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argumentTypes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyMethodInfo", 4);
			return __bnm__method__(method, bindingFlags, callConv, argumentTypes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyConstructorInfo(BNM::IL2CPP::Il2CppObject* constructor, int bindingFlags, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argumentTypes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyConstructorInfo", 4);
			return __bnm__method__(constructor, bindingFlags, callConv, argumentTypes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T FilterApplyMethodBase(BNM::IL2CPP::Il2CppObject* methodBase, int methodFlags, int bindingFlags, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* argumentTypes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterApplyMethodBase", 5);
			return __bnm__method__(methodBase, methodFlags, bindingFlags, callConv, argumentTypes);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.MethodInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetMethodCandidates(BNM::Structures::Mono::String* name, int bindingAttr, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, int genericParamCount, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodCandidates", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, callConv, types, genericParamCount, allowPrefixLookup);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.ConstructorInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetConstructorCandidates(BNM::Structures::Mono::String* name, int bindingAttr, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorCandidates", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, callConv, types, allowPrefixLookup);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.PropertyInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetPropertyCandidates(BNM::Structures::Mono::String* name, int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyCandidates", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, types, allowPrefixLookup);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.EventInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetEventCandidates(BNM::Structures::Mono::String* name, int bindingAttr, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEventCandidates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, allowPrefixLookup);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.FieldInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetFieldCandidates(BNM::Structures::Mono::String* name, int bindingAttr, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFieldCandidates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, allowPrefixLookup);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Type> */
		template <typename T = void* /*GENERICTYPE*/> T GetNestedTypeCandidates(BNM::Structures::Mono::String* fullname, int bindingAttr, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedTypeCandidates", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullname, bindingAttr, allowPrefixLookup);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMethods(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethods", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.ConstructorInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetProperties(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.EventInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEvents(int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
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
		/* @brief Orig Type: System.Reflection.ConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructorImpl(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorImpl", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, callConvention, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, returnType, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.EventInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvent(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.FieldInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetField(BNM::Structures::Mono::String* name, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetField", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetInterface(BNM::Structures::Mono::String* fullname, bool ignoreCase) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterface", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullname, ignoreCase);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetNestedType(BNM::Structures::Mono::String* fullname, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fullname, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.MemberInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMember(BNM::Structures::Mono::String* name, int type, int bindingAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMember", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.Module */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.RuntimeModule */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeModule() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeModule", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Assembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Assembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.RuntimeAssembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRuntimeAssembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRuntimeAssembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.RuntimeTypeHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TypeHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TypeHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsInstanceOfType(BNM::IL2CPP::Il2CppObject* o) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInstanceOfType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](o);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsAssignableFrom(BNM::MonoType* c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsAssignableFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](c);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEquivalentTo(BNM::MonoType* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEquivalentTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_BaseType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.RuntimeType */
		template <typename T = System::RuntimeType*> T GetBaseType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_UnderlyingSystemType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnderlyingSystemType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.TypeAttributes */
		template <typename T = int> T GetAttributeFlagsImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttributeFlagsImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsContextfulImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsContextfulImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsByRefImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsByRefImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPrimitiveImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsPointerImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsCOMObjectImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCOMObjectImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsValueTypeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValueTypeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsEnum() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsEnum", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasElementTypeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasElementTypeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.GenericParameterAttributes */
		template <typename T = int> T get_GenericParameterAttributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterAttributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSzArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSzArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsArrayImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsArrayImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetArrayRank() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArrayRank", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetElementType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEnumNames() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumNames", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Array */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetEnumUnderlyingType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumUnderlyingType", 0);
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
		/* @brief Orig Type: System.RuntimeType[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArgumentsInternal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArgumentsInternal", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArguments() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericArguments", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T MakeGenericType(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* instantiation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeGenericType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instantiation);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsGenericTypeDefinition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericTypeDefinition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsGenericParameter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericParameter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_GenericParameterPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericParameterPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T GetGenericTypeDefinition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericTypeDefinition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsGenericType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsGenericType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsConstructedGenericType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConstructedGenericType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T InvokeMember(BNM::Structures::Mono::String* name, int bindingFlags, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* providedArgs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* namedParams) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMember", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingFlags, binder, target, providedArgs, modifiers, culture, namedParams);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Equality(System::RuntimeType* left, System::RuntimeType* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
			return __bnm__method__(left, right);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T op_Inequality(System::RuntimeType* left, System::RuntimeType* right) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
			return __bnm__method__(left, right);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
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
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T FormatTypeName(bool serialization) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FormatTypeName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serialization);
		}
		/* @brief Orig Type: System.Reflection.MemberTypes */
		template <typename T = int> T get_MemberType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_ReflectedType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_MetadataToken() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CreateInstanceCheckThis() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceCheckThis", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstanceImpl(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, args, culture, activationAttributes, stackMark);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstanceDefaultCtor(bool publicOnly, bool skipCheckThis, bool fillCache, bool wrapExceptions, int stackMark) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceDefaultCtor", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](publicOnly, skipCheckThis, fillCache, wrapExceptions, stackMark);
		}
		/* @brief Orig Type: System.Reflection.RuntimeConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetDefaultConstructor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultConstructor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetDefaultMemberName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultMemberName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Reflection.RuntimeConstructorInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSerializationCtor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSerializationCtor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstanceSlow(bool publicOnly, bool wrapExceptions, bool skipCheckThis, bool fillCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceSlow", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](publicOnly, wrapExceptions, skipCheckThis, fillCache);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateInstanceMono(bool nonPublic, bool wrapExceptions) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceMono", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic, wrapExceptions);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CheckValue(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* culture, int invokeAttr) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckValue", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, binder, culture, invokeAttr);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T TryConvertToType(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* failed) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryConvertToType", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, failed);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T IsConvertibleToPrimitiveType(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* targetType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsConvertibleToPrimitiveType", 2);
			return __bnm__method__($value, targetType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GetCachedName(int kind) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedName", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](kind);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T make_array_type(int rank) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::RuntimeType::make_array_type");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, rank);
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
		template <typename T = BNM::MonoType*> T make_byref_type() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::make_byref_type");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T MakeByRefType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeByRefType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T MakePointerType(BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("System::RuntimeType::MakePointerType");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T MakePointerType_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakePointerType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ContainsGenericParameters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContainsGenericParameters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericParameterConstraints() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericParameterConstraints", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstanceForAnotherGenericParameter(BNM::MonoType* genericType, System::RuntimeType* genericArgument) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceForAnotherGenericParameter", 2);
			return __bnm__method__(genericType, genericArgument);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T MakeGenericType_1(BNM::MonoType* gt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*))BNM::GetExternMethod("System::RuntimeType::MakeGenericType");
			return (T)__bnm__method__(gt, types);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetMethodsByName_native(BNM::Types::nuint namePtr, int bindingAttr, int listType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int))BNM::GetExternMethod("System::RuntimeType::GetMethodsByName_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, namePtr, bindingAttr, listType);
		}
		/* @brief Orig Type: System.Reflection.RuntimeMethodInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMethodsByName(BNM::Structures::Mono::String* name, int bindingAttr, int listType, System::RuntimeType* reflectedType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodsByName", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, listType, reflectedType);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetPropertiesByName_native(BNM::Types::nuint name, int bindingAttr, int listType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int))BNM::GetExternMethod("System::RuntimeType::GetPropertiesByName_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, bindingAttr, listType);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetConstructors_native(int bindingAttr) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System::RuntimeType::GetConstructors_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, bindingAttr);
		}
		/* @brief Orig Type: System.Reflection.RuntimeConstructorInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors_internal(int bindingAttr, System::RuntimeType* reflectedType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors_internal", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, reflectedType);
		}
		/* @brief Orig Type: System.Reflection.RuntimePropertyInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetPropertiesByName(BNM::Structures::Mono::String* name, int bindingAttr, int listType, System::RuntimeType* reflectedType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertiesByName", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, listType, reflectedType);
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> T GetTypeCodeImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeCodeImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.TypeCode */
		template <typename T = int> static T GetTypeCodeImplInternal(BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("System::RuntimeType::GetTypeCodeImplInternal");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsGenericCOMObjectImpl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsGenericCOMObjectImpl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstanceInternal(BNM::MonoType* type) {
			static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("System::RuntimeType::CreateInstanceInternal");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DeclaringMethod() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::get_DeclaringMethod");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T getFullName(bool full_name, bool assembly_qualified) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool, bool))BNM::GetExternMethod("System::RuntimeType::getFullName");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, full_name, assembly_qualified);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetGenericArgumentsInternal_1(bool runtimeArray) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("System::RuntimeType::GetGenericArgumentsInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, runtimeArray);
		}
		/* @brief Orig Type: System.Reflection.GenericParameterAttributes */
		template <typename T = int> T GetGenericParameterAttributes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericParameterAttributes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetGenericParameterPosition() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::GetGenericParameterPosition");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetEvents_native(BNM::Types::nuint name, int listType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int))BNM::GetExternMethod("System::RuntimeType::GetEvents_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, listType);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetFields_native(BNM::Types::nuint name, int bindingAttr, int listType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int))BNM::GetExternMethod("System::RuntimeType::GetFields_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, bindingAttr, listType);
		}
		/* @brief Orig Type: System.Reflection.RuntimeFieldInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFields_internal(BNM::Structures::Mono::String* name, int bindingAttr, int listType, System::RuntimeType* reflectedType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFields_internal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, listType, reflectedType);
		}
		/* @brief Orig Type: System.Reflection.RuntimeEventInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetEvents_internal(BNM::Structures::Mono::String* name, int bindingAttr, int listType, System::RuntimeType* reflectedType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvents_internal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, listType, reflectedType);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInterfaces() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::GetInterfaces");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T GetNestedTypes_native(BNM::Types::nuint name, int bindingAttr, int listType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, int, int))BNM::GetExternMethod("System::RuntimeType::GetNestedTypes_native");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, name, bindingAttr, listType);
		}
		/* @brief Orig Type: System.RuntimeType[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetNestedTypes_internal(BNM::Structures::Mono::String* displayName, int bindingAttr, int listType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNestedTypes_internal", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](displayName, bindingAttr, listType);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_AssemblyQualifiedName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemblyQualifiedName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_DeclaringType() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::get_DeclaringType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Name() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::get_Name");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_Namespace() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::RuntimeType::get_Namespace");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsSZArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSZArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSubclassOf(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSubclassOf", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, callConv, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImplCommon(BNM::Structures::Mono::String* name, int genericParameterCount, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImplCommon", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, genericParameterCount, bindingAttr, binder, callConv, types, modifiers);
		}
		/* @brief Orig Type: System.RuntimeType/ListBuilder`1<System.Reflection.MethodInfo> */
		template <typename T = void* /*GENERICTYPE*/> T GetMethodCandidates_1(BNM::Structures::Mono::String* name, int genericParameterCount, int bindingAttr, int callConv, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, bool allowPrefixLookup) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodCandidates", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, genericParameterCount, bindingAttr, callConv, types, allowPrefixLookup);
		}
		
	};
}
