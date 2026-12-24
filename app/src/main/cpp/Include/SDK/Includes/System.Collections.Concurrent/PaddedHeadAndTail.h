#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Concurrent {
			struct PaddedHeadAndTail
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Concurrent", "PaddedHeadAndTail", BNM::Image("mscorlib.dll"));
				}
				
				int Head;
				int Tail;
				
				
			};
		}
	}
}
