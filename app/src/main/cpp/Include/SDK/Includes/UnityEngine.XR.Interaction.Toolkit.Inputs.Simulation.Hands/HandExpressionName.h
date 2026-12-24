#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Simulation {
						namespace Hands {
							struct HandExpressionName
							{
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Simulation.Hands", "HandExpressionName", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								static UnityEngine::XR::Interaction::Toolkit::Inputs::Simulation::Hands::HandExpressionName* Default;
								BNM::IL2CPP::Il2CppObject* m_InternedString;
								
								
							};
						}
					}
				}
			}
		}
	}
}
