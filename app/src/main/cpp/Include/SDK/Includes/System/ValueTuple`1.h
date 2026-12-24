#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ValueTuple$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ValueTuple`1", BNM::Image("mscorlib.dll"));
		}
		
		void* Item1;
		
		
	};
}
