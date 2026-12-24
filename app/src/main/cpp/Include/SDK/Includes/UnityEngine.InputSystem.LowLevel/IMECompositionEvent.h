#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct IMECompositionEvent
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IMECompositionEvent", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kIMECharBufferSize;
				static int Type;
				BNM::IL2CPP::Il2CppObject* baseEvent;
				BNM::IL2CPP::Il2CppObject* compositionString;
				
				
			};
		}
	}
}
