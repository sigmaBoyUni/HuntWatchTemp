#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct ValueTaskAwaiter
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ValueTaskAwaiter", BNM::Image("mscorlib.dll"));
				}
				
				static void* /*GENERICTYPE*/ s_invokeActionDelegate;
				BNM::IL2CPP::Il2CppObject* _value;
				
				
			};
		}
	}
}
