#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimeRemoteClassHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeRemoteClassHandle", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ $value;
		
		
	};
}
