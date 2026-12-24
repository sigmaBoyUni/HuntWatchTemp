#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class IPersistComponentSettings
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "IPersistComponentSettings", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SaveSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SaveSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SaveSettings(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SaveSettings", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			template <typename T = void> T LoadComponentSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadComponentSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetComponentSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetComponentSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SaveComponentSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveComponentSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
