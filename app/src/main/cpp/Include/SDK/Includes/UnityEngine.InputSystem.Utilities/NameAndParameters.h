#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct NameAndParameters
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "NameAndParameters", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* $name$;
				void* /*GENERICTYPE*/ $parameters$;
				
				
			};
		}
	}
}
