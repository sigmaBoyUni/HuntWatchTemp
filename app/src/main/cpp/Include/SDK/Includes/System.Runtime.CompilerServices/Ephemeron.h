#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			struct Ephemeron
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "Ephemeron", BNM::Image("mscorlib.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* key;
				BNM::IL2CPP::Il2CppObject* $value;
				
				
			};
		}
	}
}
