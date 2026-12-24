#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct GetHapticCapabilitiesCommand
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "GetHapticCapabilitiesCommand", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static int kSize;
					BNM::IL2CPP::Il2CppObject* baseCommand;
					BNM::Types::uint numChannels;
					BNM::Types::uint frequencyHz;
					BNM::Types::uint maxBufferSize;
					
					
				};
			}
		}
	}
}
