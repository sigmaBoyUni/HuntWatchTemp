#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ByReference$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ByReference`1", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint _value;
		
		
	};
}
