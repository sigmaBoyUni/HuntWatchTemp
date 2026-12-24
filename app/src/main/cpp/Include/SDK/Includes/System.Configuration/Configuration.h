#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class Configuration : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "Configuration", BNM::Image("System.Configuration.dll"));
			}
			
			
			
		};
	}
}
