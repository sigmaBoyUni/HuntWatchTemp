#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace EnhancedTouch {
			struct TouchHistory
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.EnhancedTouch", "TouchHistory", BNM::Image("Unity.InputSystem.dll"));
				}
				
				void* /*GENERICTYPE*/ m_History;
				BNM::IL2CPP::Il2CppObject* m_Finger;
				int m_Count;
				int m_StartIndex;
				BNM::Types::uint m_Version;
				
				
			};
		}
	}
}
