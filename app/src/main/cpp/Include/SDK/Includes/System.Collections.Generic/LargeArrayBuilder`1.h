#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			struct LargeArrayBuilder$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "LargeArrayBuilder`1", BNM::Image("mscorlib.dll"));
				}
				
				int _maxCapacity;
				void* _first;
				void* /*GENERICTYPE*/ _buffers;
				void* _current;
				int _index;
				int _count;
				
				
			};
		}
	}
}
