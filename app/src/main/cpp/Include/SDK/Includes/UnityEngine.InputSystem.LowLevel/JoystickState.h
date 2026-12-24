#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct JoystickState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "JoystickState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int buttons;
				BNM::Structures::Unity::Vector2 stick;
				
				
			};
		}
	}
}
