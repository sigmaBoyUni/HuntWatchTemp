#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct RuntimeTypeHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "RuntimeTypeHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $value;
		
		
	};
}
