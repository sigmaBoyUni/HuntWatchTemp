#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct PointerState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "PointerState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Types::uint pointerId;
				BNM::Structures::Unity::Vector2 position;
				BNM::Structures::Unity::Vector2 delta;
				float pressure;
				BNM::Structures::Unity::Vector2 radius;
				BNM::Types::ushort buttons;
				BNM::Types::ushort displayIndex;
				
				
			};
		}
	}
}
