#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Span$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Span`1", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _pointer;
		int _length;
		
		
	};
}
