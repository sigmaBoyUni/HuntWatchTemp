#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class StackTraceHiddenAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "StackTraceHiddenAttribute", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
