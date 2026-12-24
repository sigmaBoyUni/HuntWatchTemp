#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingChangingEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingChangingEventArgs", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NewValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NewValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SettingClass() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SettingClass", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SettingKey() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SettingKey", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SettingName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SettingName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
