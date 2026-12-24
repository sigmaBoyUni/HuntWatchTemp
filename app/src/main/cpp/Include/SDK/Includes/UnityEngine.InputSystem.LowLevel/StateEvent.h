#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct StateEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "StateEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int Type;
				static int kStateDataSizeToSubtract;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				BNM::IL2CPP::Il2CppObject* stateFormat;
				BNM::IL2CPP::Il2CppObject* stateData;
				
				
			};
		}
	}
}
