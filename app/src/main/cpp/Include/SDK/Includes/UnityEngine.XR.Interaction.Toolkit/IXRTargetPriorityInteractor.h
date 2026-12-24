#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRTargetPriorityInteractor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRTargetPriorityInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					template <typename T = int> T get_targetPriorityMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetPriorityMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_targetsForSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetsForSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
