#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class SemaphoreFullException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SemaphoreFullException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
