#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class _Activator
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "_Activator", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
