#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DebuggerStepThroughAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DebuggerStepThroughAttribute", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
