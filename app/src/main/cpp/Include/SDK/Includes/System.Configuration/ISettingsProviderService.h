#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ISettingsProviderService
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ISettingsProviderService", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSettingsProvider(BNM::IL2CPP::Il2CppObject* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSettingsProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property);
			}
			
		};
	}
}
