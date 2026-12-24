#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct ValueTuple$2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "ValueTuple`2", BNM::Image("mscorlib.dll"));
		}
		
		void* Item1;
		void* Item2;
		
		
	};
}
