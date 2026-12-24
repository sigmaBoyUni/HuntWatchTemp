#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRFocusInteractable
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRFocusInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstFocusEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstFocusEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_lastFocusExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lastFocusExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.FocusExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactionGroupsFocusing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionGroupsFocusing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRInteractionGroup */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_firstInteractionGroupFocusing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_firstInteractionGroupFocusing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isFocused() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isFocused", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.InteractableFocusMode */
					template <typename T = int> T get_focusMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_canFocus() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canFocus", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnFocusExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFocusExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
