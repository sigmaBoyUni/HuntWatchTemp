#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace UI {
					struct TrackedDeviceModel
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.UI", "TrackedDeviceModel", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						static float k_DefaultMaxRaycastDistance;
						BNM::IL2CPP::Il2CppObject* m_ImplementationData;
						int $pointerId$;
						bool m_SelectDown;
						int $selectDelta$;
						bool $changedThisFrame$;
						BNM::Structures::Unity::Vector3 m_Position;
						void* /*GENERICTYPE*/ $positionGetter$;
						BNM::Structures::Unity::Quaternion m_Orientation;
						void* /*GENERICTYPE*/ m_RaycastPoints;
						BNM::IL2CPP::Il2CppObject* $currentRaycast$;
						int $currentRaycastEndpointIndex$;
						BNM::IL2CPP::Il2CppObject* m_RaycastLayerMask;
						BNM::Structures::Unity::Vector2 m_ScrollDelta;
						float m_PokeDepth;
						int m_InteractionType;
						BNM::IL2CPP::Il2CppObject* $selectableObject$;
						bool $isScrollable$;
						float m_MaxRaycastDistance;
						static UnityEngine::XR::Interaction::Toolkit::UI::TrackedDeviceModel* $invalid$;
						
						
					};
				}
			}
		}
	}
}
