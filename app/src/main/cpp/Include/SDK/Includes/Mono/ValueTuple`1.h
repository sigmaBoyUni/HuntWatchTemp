#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct ValueTuple$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "ValueTuple`1", BNM::Image("mscorlib.dll"));
		}
		
		void* Item1;
		
		
	};
}
