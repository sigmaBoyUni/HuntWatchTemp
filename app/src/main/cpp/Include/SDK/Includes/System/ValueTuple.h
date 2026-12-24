#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ValueTuple
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ValueTuple", BNM::Image("mscorlib.dll"));
		}
		
		
		
	};
}
