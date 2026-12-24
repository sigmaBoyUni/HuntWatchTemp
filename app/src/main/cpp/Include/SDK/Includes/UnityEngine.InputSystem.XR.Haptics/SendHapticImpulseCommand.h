#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct SendHapticImpulseCommand
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "SendHapticImpulseCommand", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static int kSize;
					BNM::IL2CPP::Il2CppObject* baseCommand;
					int channel;
					float amplitude;
					float duration;
					
					
				};
			}
		}
	}
}
