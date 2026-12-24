#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct RuntimePropertyHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "RuntimePropertyHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $value;
		
		
	};
}
