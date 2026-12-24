#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace InteropServices {
			class StandardOleMarshalObject : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.InteropServices", "StandardOleMarshalObject", BNM::Image("System.dll"));
				}
				
				
				
			};
		}
	}
}
