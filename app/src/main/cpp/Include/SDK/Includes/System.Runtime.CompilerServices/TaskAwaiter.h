#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct TaskAwaiter
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "TaskAwaiter", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_task;
				
				
			};
		}
	}
}
