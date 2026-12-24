#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class PropertyBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "PropertyBuilder", BNM::Image("mscorlib.dll"));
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
				template <typename T = BNM::MonoType*> T get_PropertyType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T get_ReflectedType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReflectedType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Reflection.MethodInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetAccessors(bool nonPublic) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAccessors", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nonPublic);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsDefined(BNM::MonoType* attributeType, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributeType, inherit);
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
