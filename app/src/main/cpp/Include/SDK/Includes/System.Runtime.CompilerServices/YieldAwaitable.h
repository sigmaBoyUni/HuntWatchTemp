#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct YieldAwaitable
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "YieldAwaitable", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
