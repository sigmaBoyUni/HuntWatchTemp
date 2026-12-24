#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct JsonParser
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "JsonParser", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* m_Text;
				int m_Length;
				int m_Position;
				bool m_MatchAnyElementInArray;
				bool m_DryRun;
				
				
			};
		}
	}
}
