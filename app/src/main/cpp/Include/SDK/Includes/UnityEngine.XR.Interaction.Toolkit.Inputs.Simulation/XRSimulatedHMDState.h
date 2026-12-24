#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						struct XRSimulatedHMDState
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation", "XRSimulatedHMDState", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							BNM::Structures::Unity::Vector3 leftEyePosition;
							BNM::Structures::Unity::Quaternion leftEyeRotation;
							BNM::Structures::Unity::Vector3 rightEyePosition;
							BNM::Structures::Unity::Quaternion rightEyeRotation;
							BNM::Structures::Unity::Vector3 centerEyePosition;
							BNM::Structures::Unity::Quaternion centerEyeRotation;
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
