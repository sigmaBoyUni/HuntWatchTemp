#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct DeviceConfigurationEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "DeviceConfigurationEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int Type;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				
				
			};
		}
	}
}
