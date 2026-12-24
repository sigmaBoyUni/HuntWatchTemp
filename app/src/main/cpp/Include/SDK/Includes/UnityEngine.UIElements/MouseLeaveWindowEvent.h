#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseLeaveWindowEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseLeaveWindowEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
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
			/* @brief Orig Type: UnityEngine.UIElements.MouseLeaveWindowEvent */
			template <typename T = UnityEngine::UIElements::MouseLeaveWindowEvent*> static T GetPooled(BNM::IL2CPP::Il2CppObject* systemEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPooled", 1);
				return __bnm__method__(systemEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDispatch(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDispatch", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](panel);
			}
			
		};
	}
}
