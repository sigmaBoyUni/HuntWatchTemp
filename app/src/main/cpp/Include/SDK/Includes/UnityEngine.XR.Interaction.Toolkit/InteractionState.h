#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				struct InteractionState
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "InteractionState", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					float m_Value;
					bool m_Active;
					bool m_ActivatedThisFrame;
					bool m_DeactivatedThisFrame;
					
					
				};
			}
		}
	}
}
