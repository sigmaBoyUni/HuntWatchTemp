#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct DeltaStateEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "DeltaStateEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int Type;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				BNM::IL2CPP::Il2CppObject* stateFormat;
				BNM::Types::uint stateOffset;
				BNM::IL2CPP::Il2CppObject* stateData;
				
				
			};
		}
	}
}
