#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class WaitHandleCannotBeOpenedException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "WaitHandleCannotBeOpenedException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
