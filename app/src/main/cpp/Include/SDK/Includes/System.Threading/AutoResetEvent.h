#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class AutoResetEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "AutoResetEvent", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
