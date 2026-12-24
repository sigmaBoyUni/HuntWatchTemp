#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						namespace Hands {
							struct XRSimulatedHandState
							{
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands", "XRSimulatedHandState", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								BNM::Structures::Unity::Vector3 $position$;
								BNM::Structures::Unity::Quaternion $rotation$;
								BNM::Structures::Unity::Vector3 $euler$;
								BNM::IL2CPP::Il2CppObject* $expressionName$;
								
								
							};
						}
					}
				}
			}
		}
	}
}
