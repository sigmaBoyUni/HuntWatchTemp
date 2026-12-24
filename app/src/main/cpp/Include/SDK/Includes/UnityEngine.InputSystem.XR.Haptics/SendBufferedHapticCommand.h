#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct SendBufferedHapticCommand
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "SendBufferedHapticCommand", BNM::Image("Unity.InputSystem.dll"));
					}
					
					static int kMaxHapticBufferSize;
					static int kSize;
					BNM::IL2CPP::Il2CppObject* baseCommand;
					int channel;
					int bufferSize;
					BNM::IL2CPP::Il2CppObject* buffer;
					
					
				};
			}
		}
	}
}
