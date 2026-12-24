#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class UnmanagedMarshal : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "UnmanagedMarshal", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
