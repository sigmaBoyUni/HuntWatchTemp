#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct GravityState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "GravityState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Unity::Vector3 gravity;
				
				
			};
		}
	}
}
