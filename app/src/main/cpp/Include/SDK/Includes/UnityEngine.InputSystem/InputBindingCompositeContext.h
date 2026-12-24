#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputBindingCompositeContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputBindingCompositeContext", BNM::Image("Unity.InputSystem.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* m_State;
			int m_BindingIndex;
			
			
		};
	}
}
