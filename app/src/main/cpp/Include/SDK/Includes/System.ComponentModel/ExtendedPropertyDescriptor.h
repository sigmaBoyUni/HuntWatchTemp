#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ExtendedPropertyDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ExtendedPropertyDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.ComponentModel.ReflectPropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _extenderInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extenderInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.ReflectPropertyDescriptor */
			void set__extenderInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_extenderInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.IExtenderProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _provider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_provider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.IExtenderProvider */
			void set__provider(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_provider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanResetValue(BNM::IL2CPP::Il2CppObject* comp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comp);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ComponentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_DisplayName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisplayName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* comp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetValue(BNM::IL2CPP::Il2CppObject* comp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comp);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSerializeValue(BNM::IL2CPP::Il2CppObject* comp) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](comp);
			}
			
		};
	}
}
