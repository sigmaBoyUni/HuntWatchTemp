#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class TypeBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "TypeBuilder", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T UnspecifiedTypeSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnspecifiedTypeSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_UnspecifiedTypeSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UnspecifiedTypeSize");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Reflection.Assembly */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Assembly() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Assembly", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AssemblyQualifiedName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssemblyQualifiedName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_BaseType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BaseType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_FullName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FullName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.Module */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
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
				/* @brief Orig Type: System.Reflection.ConstructorInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConstructorImpl(int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructorImpl", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, binder, callConvention, types, modifiers);
				}
				/* @brief Orig Type: System.Reflection.ConstructorInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetConstructors(int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConstructors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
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
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetElementType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetInterface(BNM::Structures::Mono::String* name, bool ignoreCase) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterface", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, ignoreCase);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetInterfaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInterfaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MemberInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMembers(int bindingAttr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMembers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMethodImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, int callConvention, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMethodImpl", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, callConvention, types, modifiers);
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
				/* @brief Orig Type: System.Reflection.PropertyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyImpl(BNM::Structures::Mono::String* name, int bindingAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyImpl", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, bindingAttr, binder, returnType, types, modifiers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasElementTypeImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasElementTypeImpl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T InvokeMember(BNM::Structures::Mono::String* name, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::IL2CPP::Il2CppObject* target, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* culture, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* namedParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMember", 8);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, invokeAttr, binder, target, args, modifiers, culture, namedParameters);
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
				template <typename T = bool> T IsCOMObjectImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCOMObjectImpl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPointerImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerImpl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPrimitiveImpl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPrimitiveImpl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
