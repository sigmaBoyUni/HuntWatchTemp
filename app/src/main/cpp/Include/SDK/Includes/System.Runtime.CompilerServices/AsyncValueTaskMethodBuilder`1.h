#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncValueTaskMethodBuilder$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncValueTaskMethodBuilder`1", BNM::Image("mscorlib.dll"));
				}
				
				void* /*GENERICTYPE*/ _methodBuilder;
				void* _result;
				bool _haveResult;
				bool _useBuilder;
				
				
			};
		}
	}
}
