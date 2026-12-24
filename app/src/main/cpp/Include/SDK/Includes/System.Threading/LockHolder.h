#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct LockHolder
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "LockHolder", BNM::Image("mscorlib.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* _lock;
			
			
		};
	}
}
