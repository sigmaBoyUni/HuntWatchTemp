#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class _ParameterInfo
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "_ParameterInfo", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
