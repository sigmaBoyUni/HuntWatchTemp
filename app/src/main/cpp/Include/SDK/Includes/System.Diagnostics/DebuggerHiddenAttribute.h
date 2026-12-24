#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DebuggerHiddenAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DebuggerHiddenAttribute", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
