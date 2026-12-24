#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct PenState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "PenState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector2 position;
				BNM::Structures::Unity::Vector2 delta;
				BNM::Structures::Unity::Vector2 tilt;
				float pressure;
				float twist;
				BNM::Types::ushort buttons;
				BNM::Types::ushort displayIndex;
				
				
			};
		}
	}
}
