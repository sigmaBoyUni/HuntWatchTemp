#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace UI {
			struct NavigationModel
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.UI", "NavigationModel", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector2 move;
				int consecutiveMoveCount;
				BNM::IL2CPP::Il2CppObject* lastMoveDirection;
				float lastMoveTime;
				BNM::IL2CPP::Il2CppObject* eventData;
				
				
			};
		}
	}
}
