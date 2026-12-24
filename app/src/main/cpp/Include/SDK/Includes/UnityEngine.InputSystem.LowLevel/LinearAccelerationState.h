#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct LinearAccelerationState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "LinearAccelerationState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector3 acceleration;
				
				
			};
		}
	}
}
