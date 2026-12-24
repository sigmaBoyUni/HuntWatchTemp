#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingAttribute", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
