#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct ConfiguredTaskAwaitable$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ConfiguredTaskAwaitable`1", BNM::Image("mscorlib.dll"));
				}
				
				void* /*GENERICTYPE*/ m_configuredTaskAwaiter;
				
				
			};
		}
	}
}
