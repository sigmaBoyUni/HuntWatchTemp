#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			namespace Haptics {
				struct HapticCapabilities
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.XR.Haptics", "HapticCapabilities", BNM::Image("Unity.InputSystem.dll"));
					}
					
					BNM::Types::uint $numChannels$;
					BNM::Types::uint $frequencyHz$;
					BNM::Types::uint $maxBufferSize$;
					
					
				};
			}
		}
	}
}
