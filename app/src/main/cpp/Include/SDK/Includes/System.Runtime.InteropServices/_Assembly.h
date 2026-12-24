#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class _Assembly
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "_Assembly", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
