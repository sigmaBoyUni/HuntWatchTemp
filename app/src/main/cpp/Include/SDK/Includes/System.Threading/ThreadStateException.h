#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadStateException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadStateException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
