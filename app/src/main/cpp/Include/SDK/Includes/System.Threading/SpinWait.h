#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct SpinWait
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "SpinWait", BNM::Image("mscorlib.dll"));
			}
			
			static int SpinCountforSpinBeforeWait;
			int _count;
			
			
		};
	}
}
