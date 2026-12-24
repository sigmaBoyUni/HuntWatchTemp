#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class PropertyInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "PropertyInfo", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Reflection.MemberTypes */
			template <typename T = int> T get_MemberType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MemberType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetIndexParameters() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIndexParameters", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.PropertyAttributes */
			template <typename T = int> T get_Attributes() {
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
			/* @brief Orig Type: System.Reflection.MethodInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAccessors(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccessors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGetMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGetMethod_1(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGetMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSetMethod() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSetMethod_1(bool nonPublic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSetMethod", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_1(BNM::IL2CPP::Il2CppObject* obj, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, index);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue_2(BNM::IL2CPP::Il2CppObject* obj, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, invokeAttr, binder, index, culture);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue_2(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value, int invokeAttr, BNM::IL2CPP::Il2CppObject* binder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* index, BNM::IL2CPP::Il2CppObject* culture) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, $value, invokeAttr, binder, index, culture);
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
			template <typename T = bool> static T op_Equality(System::Reflection::PropertyInfo* left, System::Reflection::PropertyInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Equality", 2);
				return __bnm__method__(left, right);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T op_Inequality(System::Reflection::PropertyInfo* left, System::Reflection::PropertyInfo* right) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Inequality", 2);
				return __bnm__method__(left, right);
			}
			
		};
	}
}
