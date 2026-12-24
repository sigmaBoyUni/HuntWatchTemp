#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct RuntimeFieldHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "RuntimeFieldHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint $value;
		
		
	};
}
