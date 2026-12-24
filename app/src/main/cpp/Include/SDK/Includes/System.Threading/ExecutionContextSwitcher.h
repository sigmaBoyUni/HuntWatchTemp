#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct ExecutionContextSwitcher
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ExecutionContextSwitcher", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* outerEC;
			bool outerECBelongsToScope;
			BNM::IL2CPP::Il2CppObject* hecsw;
			BNM::IL2CPP::Il2CppObject* thread;
			
			
		};
	}
}
