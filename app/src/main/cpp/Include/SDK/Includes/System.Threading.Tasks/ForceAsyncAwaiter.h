#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			struct ForceAsyncAwaiter
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "ForceAsyncAwaiter", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* _task;
				
				
			};
		}
	}
}
