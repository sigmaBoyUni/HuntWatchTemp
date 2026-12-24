#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRSelectInteractable
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRSelectInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactorsSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactorsSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractorSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractorSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelected() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelected", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableSelectMode */
					template <typename T = int> T get_selectMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsSelectableBy(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSelectableBy", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetLocalAttachPoseOnSelect(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalAttachPoseOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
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
