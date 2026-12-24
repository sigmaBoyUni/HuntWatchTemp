#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ApplicationSettingsBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ApplicationSettingsBase", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* propertyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Item(BNM::Structures::Mono::String* propertyName, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, $value);
			}
			/* @brief Orig Type: System.Configuration.SettingsPropertyCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SettingsPropertyValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PropertyValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SettingsProviderCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Providers() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Providers", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SettingsKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SettingsKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SettingsKey(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SettingsKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_PropertyChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PropertyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_PropertyChanged(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PropertyChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_SettingChanging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_SettingChanging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_SettingChanging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_SettingChanging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_SettingsLoaded(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_SettingsLoaded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_SettingsLoaded(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_SettingsLoaded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_SettingsSaving(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_SettingsSaving", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_SettingsSaving(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_SettingsSaving", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPreviousVersion(BNM::Structures::Mono::String* propertyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousVersion", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPropertyChanged(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPropertyChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSettingChanging(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSettingChanging", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSettingsLoaded(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSettingsLoaded", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSettingsSaving(BNM::IL2CPP::Il2CppObject* sender, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSettingsSaving", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sender, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reload() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reload", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Save() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Upgrade() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Upgrade", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
