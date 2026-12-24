#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsProvider : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsProvider", BNM::Image("System.dll"));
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
			/* @brief Orig Type: System.Configuration.SettingsPropertyValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPropertyValues(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* collection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPropertyValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, collection);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetPropertyValues(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* collection) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPropertyValues", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, collection);
			}
			
		};
	}
}
