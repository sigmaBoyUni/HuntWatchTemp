#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseUpEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseUpEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LocalInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.MouseUpEvent */
			template <typename T = UnityEngine::UIElements::MouseUpEvent*> static T MakeFromPointerEvent(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeFromPointerEvent", 1);
				return __bnm__method__(pointerEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.MouseUpEvent */
			template <typename T = UnityEngine::UIElements::MouseUpEvent*> static T GetPooled(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(pointerEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.MouseUpEvent */
			template <typename T = UnityEngine::UIElements::MouseUpEvent*> static T GetPooled_1(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(pointerEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.MouseUpEvent */
			template <typename T = UnityEngine::UIElements::MouseUpEvent*> static T GetPooled_2(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(pointerEvent);
			}
			
		};
	}
}
