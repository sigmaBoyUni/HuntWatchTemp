#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct DeviceResetEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "DeviceResetEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int Type;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				bool hardReset;
				
				
			};
		}
	}
}
