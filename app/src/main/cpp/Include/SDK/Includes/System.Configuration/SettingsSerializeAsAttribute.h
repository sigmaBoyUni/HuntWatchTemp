#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsSerializeAsAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsSerializeAsAttribute", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.SettingsSerializeAs */
			template <typename T = int> T get_SerializeAs() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SerializeAs", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
