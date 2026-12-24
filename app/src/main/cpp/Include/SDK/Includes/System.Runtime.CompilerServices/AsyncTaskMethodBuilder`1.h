#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncTaskMethodBuilder$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncTaskMethodBuilder`1", BNM::Image("mscorlib.dll"));
				}
				
				static void* /*GENERICTYPE*/ s_defaultResultTask;
				BNM::IL2CPP::Il2CppObject* m_coreState;
				void* /*GENERICTYPE*/ m_task;
				
				
			};
		}
	}
}
