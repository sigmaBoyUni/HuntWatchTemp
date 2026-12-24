#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IVisualElementScheduler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IVisualElementScheduler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Execute(void* /*GENERICTYPE*/ timerUpdateEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timerUpdateEvent);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Execute_1(BNM::IL2CPP::Il2CppObject* updateEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateEvent);
			}
			
		};
	}
}
