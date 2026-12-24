#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputEventListener
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEventListener", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static BNM::IL2CPP::Il2CppObject* s_ObserverState;
				
				
			};
		}
	}
}
