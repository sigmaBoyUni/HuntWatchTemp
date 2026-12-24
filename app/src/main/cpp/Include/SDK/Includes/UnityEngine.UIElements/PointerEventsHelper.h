#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerEventsHelper

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerEventsHelper", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendEnterLeave(BNM::IL2CPP::Il2CppObject* previousTopElementUnderPointer, BNM::IL2CPP::Il2CppObject* currentTopElementUnderPointer, BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 position, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEnterLeave", 5);
				return __bnm__method__(previousTopElementUnderPointer, currentTopElementUnderPointer, triggerEvent, position, pointerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SendOverOut(BNM::IL2CPP::Il2CppObject* previousTopElementUnderPointer, BNM::IL2CPP::Il2CppObject* currentTopElementUnderPointer, BNM::IL2CPP::Il2CppObject* triggerEvent, BNM::Structures::Unity::Vector2 position, int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendOverOut", 5);
				return __bnm__method__(previousTopElementUnderPointer, currentTopElementUnderPointer, triggerEvent, position, pointerId);
			}
			
		};
	}
}
