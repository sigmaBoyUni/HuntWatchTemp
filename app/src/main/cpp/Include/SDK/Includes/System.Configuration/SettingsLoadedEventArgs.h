#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsLoadedEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsLoadedEventArgs", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Provider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Provider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
