#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class IteratorStateMachineAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "IteratorStateMachineAttribute", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
