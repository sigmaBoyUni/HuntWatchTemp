#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ArraySegment$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ArraySegment`1", BNM::Image("mscorlib.dll"));
		}
		
		static void* /*GENERICTYPE*/ $Empty$;
		void* _array;
		int _offset;
		int _count;
		
		
	};
}
