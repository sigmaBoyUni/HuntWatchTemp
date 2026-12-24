#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct TouchscreenState
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "TouchscreenState", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int MaxTouches;
				BNM::IL2CPP::Il2CppObject* primaryTouchData;
				static int kTouchDataOffset;
				BNM::IL2CPP::Il2CppObject* touchData;
				
				
			};
		}
	}
}
