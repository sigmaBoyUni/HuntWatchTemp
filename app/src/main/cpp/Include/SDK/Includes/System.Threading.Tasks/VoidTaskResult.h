#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			struct VoidTaskResult
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "VoidTaskResult", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
