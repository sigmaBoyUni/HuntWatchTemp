#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class _Module
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "_Module", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
