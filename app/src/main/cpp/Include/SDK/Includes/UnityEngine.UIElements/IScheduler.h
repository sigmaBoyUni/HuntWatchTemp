#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IScheduler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IScheduler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unschedule(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unschedule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Schedule(BNM::IL2CPP::Il2CppObject* item) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Schedule", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateScheduledEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateScheduledEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
