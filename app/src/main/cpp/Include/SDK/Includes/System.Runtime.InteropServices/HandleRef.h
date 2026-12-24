#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			struct HandleRef
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "HandleRef", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* _wrapper;
				BNM::Types::nuint _handle;
				
				
			};
		}
	}
}
