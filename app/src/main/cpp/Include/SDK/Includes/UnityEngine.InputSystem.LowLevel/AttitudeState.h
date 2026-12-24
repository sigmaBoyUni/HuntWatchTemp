#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct AttitudeState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "AttitudeState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Quaternion attitude;
				
				
			};
		}
	}
}
