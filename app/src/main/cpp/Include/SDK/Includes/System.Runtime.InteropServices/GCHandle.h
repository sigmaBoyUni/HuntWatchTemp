#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			struct GCHandle
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "GCHandle", BNM::Image("mscorlib.dll"));
				}
				
				BNM::Types::nuint handle;
				
				
			};
		}
	}
}
