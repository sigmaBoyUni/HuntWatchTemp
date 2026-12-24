#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct NamedValue
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "NamedValue", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::Structures::Mono::String* Separator;
				BNM::Structures::Mono::String* $name$;
				BNM::IL2CPP::Il2CppObject* $value$;
				
				
			};
		}
	}
}
