#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct ConfiguredTaskAwaitable
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "ConfiguredTaskAwaitable", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_configuredTaskAwaiter;
				
				
			};
		}
	}
}
