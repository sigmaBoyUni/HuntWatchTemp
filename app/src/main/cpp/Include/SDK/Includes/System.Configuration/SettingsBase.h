#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsBase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsBase", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* properties, BNM::IL2CPP::Il2CppObject* providers) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, properties, providers);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Save() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Save", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SettingsBase */
			template <typename T = System::Configuration::SettingsBase*> static T Synchronized(System::Configuration::SettingsBase* settingsBase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Synchronized", 1);
				return __bnm__method__(settingsBase);
			}
			
		};
	}
}
