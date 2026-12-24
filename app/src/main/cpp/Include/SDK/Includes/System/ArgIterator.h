#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ArgIterator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ArgIterator", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint sig;
		BNM::Types::nuint args;
		int next_arg;
		int num_args;
		
		
	};
}
