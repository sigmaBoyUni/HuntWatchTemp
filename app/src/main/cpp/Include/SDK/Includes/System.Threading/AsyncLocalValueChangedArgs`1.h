#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct AsyncLocalValueChangedArgs$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "AsyncLocalValueChangedArgs`1", BNM::Image("mscorlib.dll"));
			}
			
			void* $PreviousValue$;
			void* $CurrentValue$;
			bool $ThreadContextChanged$;
			
			
		};
	}
}
