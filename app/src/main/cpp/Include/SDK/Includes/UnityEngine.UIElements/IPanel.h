#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IPanel
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IPanel", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_visualTree() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visualTree", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.EventDispatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_dispatcher() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dispatcher", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.ContextType */
			template <typename T = int> T get_contextType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_contextType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.FocusController */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_focusController() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_focusController", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Pick(BNM::Structures::Unity::Vector2 point) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Pick", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point);
			}
			
		};
	}
}
