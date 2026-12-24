#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class DebuggerNonUserCodeAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "DebuggerNonUserCodeAttribute", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
