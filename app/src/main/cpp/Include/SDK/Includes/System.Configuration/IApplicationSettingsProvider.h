#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class IApplicationSettingsProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "IApplicationSettingsProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsPropertyValue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetPreviousVersion(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreviousVersion", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, property);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Upgrade(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* properties) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Upgrade", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, properties);
			}
			
		};
	}
}
