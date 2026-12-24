#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					struct NavigationModel
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "NavigationModel", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						BNM::Structures::Unity::Vector2 $move$;
						int $submitButtonDelta$;
						int $cancelButtonDelta$;
						BNM::IL2CPP::Il2CppObject* $implementationData$;
						bool m_SubmitButtonDown;
						bool m_CancelButtonDown;
						
						
					};
				}
			}
		}
	}
}
