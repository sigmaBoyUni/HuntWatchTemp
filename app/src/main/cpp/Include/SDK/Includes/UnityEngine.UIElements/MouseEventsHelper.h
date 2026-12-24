#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class MouseEventsHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "MouseEventsHelper", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendEnterLeave(BNM::IL2CPP::Il2CppObject* previousTopElementUnderMouse, BNM::IL2CPP::Il2CppObject* currentTopElementUnderMouse, BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 mousePosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEnterLeave", 4);
				return __bnm__method__(previousTopElementUnderMouse, currentTopElementUnderMouse, triggerEvent, mousePosition);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendMouseOverMouseOut(BNM::IL2CPP::Il2CppObject* previousTopElementUnderMouse, BNM::IL2CPP::Il2CppObject* currentTopElementUnderMouse, BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 mousePosition) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMouseOverMouseOut", 4);
				return __bnm__method__(previousTopElementUnderMouse, currentTopElementUnderMouse, triggerEvent, mousePosition);
			}
			
		};
	}
}
