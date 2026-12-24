#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					struct TouchModel
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "TouchModel", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						int $pointerId$;
						int $selectDelta$;
						bool $changedThisFrame$;
						BNM::Structures::Unity::Vector2 $deltaPosition$;
						BNM::IL2CPP::Il2CppObject* m_SelectPhase;
						BNM::Structures::Unity::Vector2 m_Position;
						BNM::IL2CPP::Il2CppObject* m_ImplementationData;
						
						
					};
				}
			}
		}
	}
}
