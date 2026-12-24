#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct GyroscopeState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "GyroscopeState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector3 angularVelocity;
				
				
			};
		}
	}
}
