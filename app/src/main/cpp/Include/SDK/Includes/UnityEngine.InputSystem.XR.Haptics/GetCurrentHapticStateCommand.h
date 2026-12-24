#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct GetCurrentHapticStateCommand
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "GetCurrentHapticStateCommand", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static int kSize;
					BNM::IL2CPP::Il2CppObject* baseCommand;
					BNM::Types::uint samplesQueued;
					BNM::Types::uint samplesAvailable;
					
					
				};
			}
		}
	}
}
