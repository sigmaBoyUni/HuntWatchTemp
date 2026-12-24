#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncTaskMethodBuilder
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncTaskMethodBuilder", BNM::Image("mscorlib.dll"));
				}
				
				static void* /*GENERICTYPE*/ s_cachedCompleted;
				void* /*GENERICTYPE*/ m_builder;
				
				
			};
		}
	}
}
