#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						struct XRSimulatedControllerState
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRSimulatedControllerState", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							BNM::Structures::Unity::Vector2 primary2DAxis;
							float trigger;
							float grip;
							BNM::Structures::Unity::Vector2 secondary2DAxis;
							BNM::Types::ushort buttons;
							float batteryLevel;
							int trackingState;
							bool isTracked;
							BNM::Structures::Unity::Vector3 devicePosition;
							BNM::Structures::Unity::Quaternion deviceRotation;
							
							
						};
					}
				}
			}
		}
	}
}
