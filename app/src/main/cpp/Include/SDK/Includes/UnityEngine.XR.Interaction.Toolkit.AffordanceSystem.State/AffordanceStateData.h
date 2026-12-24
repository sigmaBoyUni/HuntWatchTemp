#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace State {
						struct AffordanceStateData
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State", "AffordanceStateData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							static BNM::Types::byte totalStateTransitionIncrements;
							BNM::Types::byte $stateIndex$;
							BNM::Types::byte $stateTransitionIncrement$;
							
							
						};
					}
				}
			}
		}
	}
}
