#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadAbortException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadAbortException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
