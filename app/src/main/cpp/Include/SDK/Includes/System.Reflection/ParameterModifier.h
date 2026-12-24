#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct ParameterModifier
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "ParameterModifier", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _byRef;
			
			
		};
	}
}
