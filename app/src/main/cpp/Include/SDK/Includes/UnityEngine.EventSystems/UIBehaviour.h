#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class UIBehaviour : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "UIBehaviour", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEnable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRectTransformDimensionsChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRectTransformDimensionsChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnBeforeTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeforeTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnTransformParentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTransformParentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDidApplyAnimationProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDidApplyAnimationProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasGroupChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasGroupChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCanvasHierarchyChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCanvasHierarchyChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsDestroyed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDestroyed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
