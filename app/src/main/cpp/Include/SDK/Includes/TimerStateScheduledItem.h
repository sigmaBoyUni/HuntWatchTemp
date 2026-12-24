#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TimerStateScheduledItem : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimerStateScheduledItem", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PerformTimerUpdate(BNM::IL2CPP::Il2CppObject* state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformTimerUpdate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
		}
		
	};
}
