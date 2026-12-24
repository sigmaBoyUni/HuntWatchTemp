#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigurationSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigurationSettings", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Collections.Specialized.NameValueCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_AppSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppSettings", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConfig(BNM::Structures::Mono::String* sectionName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConfig", 1);
				return __bnm__method__(sectionName);
			}
			
		};
	}
}
