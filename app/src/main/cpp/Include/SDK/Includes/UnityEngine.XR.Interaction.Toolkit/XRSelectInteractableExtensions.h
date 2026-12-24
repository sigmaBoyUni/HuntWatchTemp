#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRSelectInteractableExtensions

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRSelectInteractableExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOldestInteractorSelecting(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOldestInteractorSelecting", 1);
						return __bnm__method__(interactable);
					}
					
				};
			}
		}
	}
}
