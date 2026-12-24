#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ApplicationSettingsGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ApplicationSettingsGroup", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
