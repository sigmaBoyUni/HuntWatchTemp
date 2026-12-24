#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class PointerInteractor$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "PointerInteractor`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GeneratePointerEvent(int pointerEventType, void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePointerEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEventType, interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSet(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnset(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSelected(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnselected(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPostprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPostprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
