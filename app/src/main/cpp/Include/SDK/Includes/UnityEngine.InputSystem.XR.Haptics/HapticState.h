#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct HapticState
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "HapticState", BNM::Image("Unity.InputSystem.dll"));
					}
					
					BNM::Types::uint $samplesQueued$;
					BNM::Types::uint $samplesAvailable$;
					
					
				};
			}
		}
	}
}
