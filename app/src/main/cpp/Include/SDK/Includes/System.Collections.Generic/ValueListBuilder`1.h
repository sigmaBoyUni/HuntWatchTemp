#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			struct ValueListBuilder$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "ValueListBuilder`1", BNM::Image("System.dll"));
				}
				
				void* /*GENERICTYPE*/ _span;
				void* _arrayFromPool;
				int _pos;
				
				
			};
		}
	}
}
