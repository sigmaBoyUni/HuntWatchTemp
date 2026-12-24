#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct GamepadState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "GamepadState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::Structures::Mono::String* ButtonSouthShortDisplayName;
				static BNM::Structures::Mono::String* ButtonNorthShortDisplayName;
				static BNM::Structures::Mono::String* ButtonWestShortDisplayName;
				static BNM::Structures::Mono::String* ButtonEastShortDisplayName;
				BNM::Types::uint buttons;
				BNM::Structures::Unity::Vector2 leftStick;
				BNM::Structures::Unity::Vector2 rightStick;
				float leftTrigger;
				float rightTrigger;
				
				
			};
		}
	}
}
