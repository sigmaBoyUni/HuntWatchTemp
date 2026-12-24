#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class IXRInteractionStrengthFilter
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "IXRInteractionStrengthFilter", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T Process(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, float interactionStrength) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, interactable, interactionStrength);
						}
						
					};
				}
			}
		}
	}
}
