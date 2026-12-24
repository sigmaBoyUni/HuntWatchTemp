#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsProviderCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsProviderCollection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
			}
			
		};
	}
}
