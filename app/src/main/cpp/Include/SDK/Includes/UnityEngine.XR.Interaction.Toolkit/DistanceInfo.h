#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				struct DistanceInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "DistanceInfo", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					BNM::Structures::Unity::Vector3 $point$;
					float $distanceSqr$;
					BNM::IL2CPP::Il2CppObject* $collider$;
					
					
				};
			}
		}
	}
}
