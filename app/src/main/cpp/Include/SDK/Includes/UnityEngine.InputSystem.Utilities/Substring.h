#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct Substring
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "Substring", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* m_String;
				int m_Index;
				int m_Length;
				
				
			};
		}
	}
}
