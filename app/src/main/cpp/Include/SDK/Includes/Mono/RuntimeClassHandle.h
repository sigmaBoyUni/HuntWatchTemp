#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimeClassHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeClassHandle", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ $value;
		
		
	};
}
