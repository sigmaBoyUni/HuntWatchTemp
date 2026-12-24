#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputInteractionContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputInteractionContext", BNM::Image("Unity.InputSystem.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_State;
			int m_Flags;
			BNM::IL2CPP::Il2CppObject* m_TriggerState;
			
			
		};
	}
}
