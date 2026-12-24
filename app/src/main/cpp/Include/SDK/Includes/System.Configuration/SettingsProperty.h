#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsProperty : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsProperty", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsAttributeDictionary */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Attributes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attributes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DefaultValue(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsReadOnly(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsReadOnly", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PropertyType(BNM::MonoType* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PropertyType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Configuration.SettingsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Provider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Provider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Provider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Provider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Configuration.SettingsSerializeAs */
			template <typename T = int> T get_SerializeAs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializeAs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SerializeAs(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SerializeAs", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ThrowOnErrorDeserializing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowOnErrorDeserializing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThrowOnErrorDeserializing(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowOnErrorDeserializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ThrowOnErrorSerializing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowOnErrorSerializing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ThrowOnErrorSerializing(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ThrowOnErrorSerializing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
