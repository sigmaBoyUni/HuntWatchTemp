#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct ValueTaskAwaiter$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ValueTaskAwaiter`1", BNM::Image("mscorlib.dll"));
				}
				
				void* /*GENERICTYPE*/ _value;
				
				
			};
		}
	}
}
