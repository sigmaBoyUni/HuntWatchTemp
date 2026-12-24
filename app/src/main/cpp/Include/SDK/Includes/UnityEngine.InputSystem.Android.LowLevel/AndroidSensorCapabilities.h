#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Android {
			namespace LowLevel {
				struct AndroidSensorCapabilities
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.InputSystem.Android.LowLevel", "AndroidSensorCapabilities", BNM::Image("Unity.InputSystem.dll"));
					}
					
					int sensorType;
					
					
				};
			}
		}
	}
}
