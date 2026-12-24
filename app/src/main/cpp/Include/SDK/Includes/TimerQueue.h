#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TimerQueue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimerQueue", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_ThisHandle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThisHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_ThisHandle(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_ThisHandle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.TimerThread/TimerNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Timers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Timers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TimerThread/TimerNode */
		void set_m_Timers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Timers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Net.TimerThread/Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTimer(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTimer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, context);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Fire(BNM::IL2CPP::Il2CppObject** nextExpiration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fire", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nextExpiration);
		}
		
	};
}
