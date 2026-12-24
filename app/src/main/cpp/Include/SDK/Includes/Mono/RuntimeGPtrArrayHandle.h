#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimeGPtrArrayHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeGPtrArrayHandle", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ $value;
		
		
	};
}
