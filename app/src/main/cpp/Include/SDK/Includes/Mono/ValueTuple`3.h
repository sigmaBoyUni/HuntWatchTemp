#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct ValueTuple$3
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "ValueTuple`3", BNM::Image("mscorlib.dll"));
		}
		
		void* Item1;
		void* Item2;
		void* Item3;
		
		
	};
}
