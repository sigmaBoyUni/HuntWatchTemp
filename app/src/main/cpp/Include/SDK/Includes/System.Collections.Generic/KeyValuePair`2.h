#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			struct KeyValuePair$2
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "KeyValuePair`2", BNM::Image("mscorlib.dll"));
				}
				
				void* key;
				void* $value;
				
				
			};
		}
	}
}
