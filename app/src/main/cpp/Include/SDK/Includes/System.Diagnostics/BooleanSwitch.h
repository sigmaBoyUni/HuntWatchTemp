#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class BooleanSwitch : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "BooleanSwitch", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
