#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct BufferedRumble
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "BufferedRumble", BNM::Image("Unity.InputSystem.dll"));
					}
					
					BNM::IL2CPP::Il2CppObject* $capabilities$;
					BNM::IL2CPP::Il2CppObject* $device$;
					
					
				};
			}
		}
	}
}
