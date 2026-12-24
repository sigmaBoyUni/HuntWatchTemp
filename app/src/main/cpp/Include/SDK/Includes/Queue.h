#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Queue : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Queue", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_DurationMilliseconds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DurationMilliseconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_DurationMilliseconds(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DurationMilliseconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Duration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Duration", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Net.TimerThread/Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTimer() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTimer", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Net.TimerThread/Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateTimer_1(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateTimer", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, context);
		}
		
	};
}
