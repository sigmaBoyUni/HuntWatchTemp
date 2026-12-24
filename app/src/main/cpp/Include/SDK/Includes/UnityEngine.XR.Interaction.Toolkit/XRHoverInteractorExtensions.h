#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRHoverInteractorExtensions

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRHoverInteractorExtensions", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOldestInteractableHovered(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOldestInteractableHovered", 1);
						return __bnm__method__(interactor);
					}
					
				};
			}
		}
	}
}
