#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRSelectInteractor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRSelectInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactablesSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactablesSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractableSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractableSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hasSelection() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasSelection", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_keepSelectedTargetValid() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keepSelectedTargetValid", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelecting(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
