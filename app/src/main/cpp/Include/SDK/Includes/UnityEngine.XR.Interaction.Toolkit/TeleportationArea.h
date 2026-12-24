#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class TeleportationArea : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "TeleportationArea", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GenerateTeleportRequest(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::RaycastHit raycastHit, BNM::IL2CPP::Il2CppObject* teleportRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateTeleportRequest", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, raycastHit, teleportRequest);
					}
					
				};
			}
		}
	}
}
