#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				struct TeleportRequest
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "TeleportRequest", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					BNM::Structures::Unity::Vector3 destinationPosition;
					BNM::Structures::Unity::Quaternion destinationRotation;
					float requestTime;
					int matchOrientation;
					
					
				};
			}
		}
	}
}
