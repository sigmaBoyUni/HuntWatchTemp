#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class UnsafeValueTypeAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "UnsafeValueTypeAttribute", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
