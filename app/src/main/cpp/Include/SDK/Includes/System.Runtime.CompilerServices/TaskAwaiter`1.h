#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct TaskAwaiter$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "TaskAwaiter`1", BNM::Image("mscorlib.dll"));
				}
				
				void* /*GENERICTYPE*/ m_task;
				
				
			};
		}
	}
}
