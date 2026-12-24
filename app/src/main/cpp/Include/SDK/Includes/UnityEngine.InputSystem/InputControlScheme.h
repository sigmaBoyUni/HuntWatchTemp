#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputControlScheme
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControlScheme", BNM::Image("Unity.InputSystem.dll"));
			}
			
			BNM::Structures::Mono::String* m_Name;
			BNM::Structures::Mono::String* m_BindingGroup;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* m_DeviceRequirements;
			
			
		};
	}
}
