#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRInteractionStrengthInteractor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRInteractionStrengthInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<System.Single> */
					template <typename T = void* /*GENERICTYPE*/> T get_largestInteractionStrength() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_largestInteractionStrength", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T GetInteractionStrength(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractionStrength(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractionStrength", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					
				};
			}
		}
	}
}
