#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		namespace Emit {
			class ModuleBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Reflection.Emit", "ModuleBuilder", BNM::Image("mscorlib.dll"));
				}
				
				
				
			};
		}
	}
}
