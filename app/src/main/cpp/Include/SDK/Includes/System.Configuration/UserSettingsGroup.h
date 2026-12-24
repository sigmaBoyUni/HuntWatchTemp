#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class UserSettingsGroup : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "UserSettingsGroup", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
