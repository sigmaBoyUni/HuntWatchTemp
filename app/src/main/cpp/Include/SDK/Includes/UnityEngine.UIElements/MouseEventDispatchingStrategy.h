#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseEventDispatchingStrategy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseEventDispatchingStrategy", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanDispatchEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDispatchEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DispatchEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* iPanel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, iPanel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendEventToTarget(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToTarget", 2);
				return __bnm__method__(evt, panel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendEventToRegularTarget(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToRegularTarget", 2);
				return __bnm__method__(evt, panel);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendEventToIMGUIContainer(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToIMGUIContainer", 2);
				return __bnm__method__(evt, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetBestTargetForEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBestTargetForEvent", 2);
				return __bnm__method__(evt, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateElementUnderMouse(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel, BNM::IL2CPP::Il2CppObject** elementUnderMouse) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateElementUnderMouse", 3);
				return __bnm__method__(evt, panel, elementUnderMouse);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDone(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDone", 1);
				return __bnm__method__(evt);
			}
			
		};
	}
}
