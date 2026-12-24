#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct MouseState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "MouseState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector2 position;
				BNM::Structures::Unity::Vector2 delta;
				BNM::Structures::Unity::Vector2 scroll;
				BNM::Types::ushort buttons;
				BNM::Types::ushort displayIndex;
				BNM::Types::ushort clickCount;
				
				
			};
		}
	}
}
