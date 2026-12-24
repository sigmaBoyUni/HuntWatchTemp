#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct ConfiguredValueTaskAwaitable
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ConfiguredValueTaskAwaitable", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* _value;
				
				
			};
		}
	}
}
