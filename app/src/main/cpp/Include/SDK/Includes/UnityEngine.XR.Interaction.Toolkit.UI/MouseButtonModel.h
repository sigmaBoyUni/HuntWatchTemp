#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					struct MouseButtonModel
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "MouseButtonModel", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						int $lastFrameDelta$;
						bool m_IsDown;
						BNM::IL2CPP::Il2CppObject* m_ImplementationData;
						
						
					};
				}
			}
		}
	}
}
