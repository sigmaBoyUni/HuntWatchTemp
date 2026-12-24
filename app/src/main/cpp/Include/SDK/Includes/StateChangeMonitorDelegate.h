#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StateChangeMonitorDelegate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StateChangeMonitorDelegate", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Action`4<UnityEngine.InputSystem.InputControl,System.Double,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Int64> */
		template <typename T = void* /*GENERICTYPE*/> T valueChangeCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueChangeCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`4<UnityEngine.InputSystem.InputControl,System.Double,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Int64> */
		void set_valueChangeCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("valueChangeCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`4<UnityEngine.InputSystem.InputControl,System.Double,System.Int64,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T timerExpiredCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timerExpiredCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`4<UnityEngine.InputSystem.InputControl,System.Double,System.Int64,System.Int32> */
		void set_timerExpiredCallback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("timerExpiredCallback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
