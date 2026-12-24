#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		struct CancellationCallbackCoreWorkArguments
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "CancellationCallbackCoreWorkArguments", BNM::Image("mscorlib.dll"));
			}
			
			void* /*GENERICTYPE*/ _currArrayFragment;
			int _currArrayIndex;
			
			
		};
	}
}
