#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputActionProperty
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputActionProperty", BNM::Image("Unity.InputSystem.dll"));
			}
			
			bool m_UseReference;
			BNM::IL2CPP::Il2CppObject* m_Action;
			BNM::IL2CPP::Il2CppObject* m_Reference;
			
			
		};
	}
}
