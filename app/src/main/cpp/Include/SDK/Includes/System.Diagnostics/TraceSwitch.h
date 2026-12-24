#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class TraceSwitch : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "TraceSwitch", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
