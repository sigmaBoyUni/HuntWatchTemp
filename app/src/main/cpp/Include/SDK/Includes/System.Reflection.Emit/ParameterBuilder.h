#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class ParameterBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "ParameterBuilder", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
