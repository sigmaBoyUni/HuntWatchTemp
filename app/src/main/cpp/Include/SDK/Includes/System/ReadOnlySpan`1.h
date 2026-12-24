#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ReadOnlySpan$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ReadOnlySpan`1", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _pointer;
		int _length;
		
		
	};
}
