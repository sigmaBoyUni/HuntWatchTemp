#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct InternedString
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "InternedString", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* m_StringOriginalCase;
				BNM::Structures::Mono::String* m_StringLowerCase;
				
				
			};
		}
	}
}
