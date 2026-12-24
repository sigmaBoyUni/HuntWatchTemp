#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IInputStateChangeMonitor
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IInputStateChangeMonitor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyControlStateChanged(BNM::IL2CPP::Il2CppObject* control, double time, BNM::IL2CPP::Il2CppObject* eventPtr, int64_t monitorIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyControlStateChanged", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, eventPtr, monitorIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T NotifyTimerExpired(BNM::IL2CPP::Il2CppObject* control, double time, int64_t monitorIndex, int timerIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NotifyTimerExpired", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, time, monitorIndex, timerIndex);
				}
				
			};
		}
	}
}
