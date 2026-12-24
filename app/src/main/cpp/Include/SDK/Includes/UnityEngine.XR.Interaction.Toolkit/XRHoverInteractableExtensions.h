#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRHoverInteractableExtensions

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRHoverInteractableExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOldestInteractorHovering(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOldestInteractorHovering", 1);
						return __bnm__method__(interactable);
					}
					
				};
			}
		}
	}
}
