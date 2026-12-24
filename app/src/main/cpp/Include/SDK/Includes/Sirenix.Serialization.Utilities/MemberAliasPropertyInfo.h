#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class MemberAliasPropertyInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "MemberAliasPropertyInfo", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T FakeNameSeparatorString() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FakeNameSeparatorString");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_FakeNameSeparatorString(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FakeNameSeparatorString");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Reflection.PropertyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T aliasedProperty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("aliasedProperty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.PropertyInfo */
				void set_aliasedProperty(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("aliasedProperty");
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
				
				/* @brief Orig Type: System.Reflection.PropertyInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AliasedProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AliasedProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.Module */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Module() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Module", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MetadataToken() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MetadataToken", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_DeclaringType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeclaringType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReflectedType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_PropertyType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.PropertyAttributes */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Attributes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanRead() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanRead", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_CanWrite() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanWrite", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAccessors(bool nonPublic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccessors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGetMethod(bool nonPublic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
				}
				/* @brief Orig Type: System.Reflection.ParameterInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndexParameters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexParameters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSetMethod(bool nonPublic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, index, culture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value, invokeAttr, binder, index, culture);
				}
				
			};
		}
	}
}
