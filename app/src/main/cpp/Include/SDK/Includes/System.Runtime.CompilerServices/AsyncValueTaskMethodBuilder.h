#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct AsyncValueTaskMethodBuilder
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "AsyncValueTaskMethodBuilder", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* _methodBuilder;
				bool _haveResult;
				bool _useBuilder;
				
				
			};
		}
	}
}
