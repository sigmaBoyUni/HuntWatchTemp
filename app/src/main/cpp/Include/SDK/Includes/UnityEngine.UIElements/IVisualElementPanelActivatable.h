#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IVisualElementPanelActivatable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IVisualElementPanelActivatable", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_element() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_element", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanBeActivated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanBeActivated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelActivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelActivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelDeactivate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelDeactivate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
