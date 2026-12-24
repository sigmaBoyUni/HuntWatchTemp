#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct TouchState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "TouchState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSizeInBytes;
				int touchId;
				BNM::Structures::Unity::Vector2 position;
				BNM::Structures::Unity::Vector2 delta;
				float pressure;
				BNM::Structures::Unity::Vector2 radius;
				BNM::Types::byte phaseId;
				BNM::Types::byte tapCount;
				BNM::Types::byte displayIndex;
				BNM::Types::byte flags;
				BNM::Types::uint updateStepCount;
				double startTime;
				BNM::Structures::Unity::Vector2 startPosition;
				
				
			};
		}
	}
}
