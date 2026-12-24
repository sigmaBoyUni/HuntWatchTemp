#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerEventDispatchingStrategy : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerEventDispatchingStrategy", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanDispatchEvent(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanDispatchEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DispatchEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DispatchEvent", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendEventToTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEventToTarget", 1);
				return __bnm__method__(evt);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetBestTargetForEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBestTargetForEvent", 2);
				return __bnm__method__(evt, panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateElementUnderPointer(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* panel, BNM::IL2CPP::Il2CppObject** elementUnderPointer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateElementUnderPointer", 3);
				return __bnm__method__(evt, panel, elementUnderPointer);
			}
			
		};
	}
}
