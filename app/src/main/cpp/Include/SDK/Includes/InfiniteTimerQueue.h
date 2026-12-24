#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InfiniteTimerQueue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InfiniteTimerQueue", BNM::Image("System.dll"));
		}
		
		
		/* @brief Orig Type: System.Net.TimerThread/Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTimer(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTimer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, context);
		}
		
	};
}
