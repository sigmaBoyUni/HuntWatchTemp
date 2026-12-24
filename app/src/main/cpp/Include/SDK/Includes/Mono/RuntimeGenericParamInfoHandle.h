#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimeGenericParamInfoHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeGenericParamInfoHandle", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ $value;
		
		
	};
}
