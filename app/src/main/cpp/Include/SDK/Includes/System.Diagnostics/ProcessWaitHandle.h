#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class ProcessWaitHandle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "ProcessWaitHandle", BNM::Image("System.dll"));
			}
			
			
			
		};
	}
}
