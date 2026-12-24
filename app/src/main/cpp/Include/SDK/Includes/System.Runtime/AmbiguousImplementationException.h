#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		class AmbiguousImplementationException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Runtime", "AmbiguousImplementationException", BNM::Image("mscorlib.dll"));
			}
			
			
			
		};
	}
}
