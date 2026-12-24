#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class LocalFileSettingsProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "LocalFileSettingsProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ApplicationName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ApplicationName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ApplicationName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ApplicationName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Configuration.SettingsPropertyValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPreviousVersion(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousVersion", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, property);
			}
			/* @brief Orig Type: System.Configuration.SettingsPropertyValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyValues(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* properties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, properties);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, values);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPropertyValues(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertyValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, values);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Upgrade(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* properties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Upgrade", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, properties);
			}
			
		};
	}
}
