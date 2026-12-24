#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct RuntimeArgumentHandle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "RuntimeArgumentHandle", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint args;
		
		
	};
}
