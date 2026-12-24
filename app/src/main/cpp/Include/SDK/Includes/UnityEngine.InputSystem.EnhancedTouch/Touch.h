#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace EnhancedTouch {
			struct Touch
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.EnhancedTouch", "Touch", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Finger;
				void* /*GENERICTYPE*/ m_TouchRecord;
				static BNM::IL2CPP::Il2CppObject* s_GlobalState;
				
				
			};
		}
	}
}
