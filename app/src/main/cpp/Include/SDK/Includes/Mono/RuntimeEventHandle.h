#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimeEventHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimeEventHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $value;
		
		
	};
}
