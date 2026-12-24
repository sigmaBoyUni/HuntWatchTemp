#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class XRFilterUtility

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "XRFilterUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T Process(void* /*GENERICTYPE*/ filters, BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__(filters, interactor, interactable);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T Process_1(void* /*GENERICTYPE*/ filters, BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__(filters, interactor, interactable);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T Process_2(void* /*GENERICTYPE*/ filters, BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* interactable, float interactionStrength) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 4);
							return __bnm__method__(filters, interactor, interactable, interactionStrength);
						}
						
					};
				}
			}
		}
	}
}
