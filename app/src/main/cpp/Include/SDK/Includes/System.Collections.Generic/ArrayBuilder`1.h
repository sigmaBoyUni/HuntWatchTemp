#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			struct ArrayBuilder$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "ArrayBuilder`1", BNM::Image("mscorlib.dll"));
				}
				
				void* _array;
				int _count;
				
				
			};
		}
	}
}
