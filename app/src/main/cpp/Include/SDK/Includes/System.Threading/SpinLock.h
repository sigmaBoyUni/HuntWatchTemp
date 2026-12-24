#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct SpinLock
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SpinLock", BNM::Image("mscorlib.dll"));
			}
			
			int m_owner;
			static int MAXIMUM_WAITERS;
			
			
		};
	}
}
