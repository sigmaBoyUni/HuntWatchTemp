#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingsContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingsContext", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
