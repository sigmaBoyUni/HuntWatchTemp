#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct DeviceRemoveEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "DeviceRemoveEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int Type;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				
				
			};
		}
	}
}
