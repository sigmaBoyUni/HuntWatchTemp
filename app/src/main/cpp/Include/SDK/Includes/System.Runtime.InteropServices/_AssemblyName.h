#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class _AssemblyName
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "_AssemblyName", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
