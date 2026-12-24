#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXRHoverInteractor
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXRHoverInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverEnterEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.HoverExitEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_hoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRHoverInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_interactablesHovered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactablesHovered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hasHover() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasHover", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isHoverActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isHoverActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanHover(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanHover", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsHovering(BNM::IL2CPP::Il2CppObject* interactable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHovering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					
				};
			}
		}
	}
}
