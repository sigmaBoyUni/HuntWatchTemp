#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct CustomAttributeTypedArgument
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "CustomAttributeTypedArgument", BNM::Image("mscorlib.dll"));
			}
			
			BNM::MonoType* $ArgumentType$;
			BNM::IL2CPP::Il2CppObject* $Value$;
			
			
		};
	}
}
