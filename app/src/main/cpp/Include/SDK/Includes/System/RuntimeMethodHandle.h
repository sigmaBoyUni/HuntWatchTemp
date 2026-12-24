#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct RuntimeMethodHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "RuntimeMethodHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $value;
		
		
	};
}
