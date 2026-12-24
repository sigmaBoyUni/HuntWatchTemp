#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TimerNode : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimerNode", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.TimerThread/TimerNode/TimerState */
		template <typename T = int> T m_TimerState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimerState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TimerThread/TimerNode/TimerState */
		void set_m_TimerState(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TimerState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.TimerThread/Callback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TimerThread/Callback */
		void set_m_Callback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_m_Context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_QueueLock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_QueueLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_m_QueueLock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_QueueLock");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.TimerThread/TimerNode */
		template <typename T = GlobalNamespace::TimerNode*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TimerThread/TimerNode */
		void set_next(GlobalNamespace::TimerNode* value) {
			static BNM::Field<GlobalNamespace::TimerNode*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Net.TimerThread/TimerNode */
		template <typename T = GlobalNamespace::TimerNode*> T prev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.TimerThread/TimerNode */
		void set_prev(GlobalNamespace::TimerNode* value) {
			static BNM::Field<GlobalNamespace::TimerNode*> __bnm__field__ = StaticClass().GetField("prev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasExpired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasExpired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Net.TimerThread/TimerNode */
		template <typename T = GlobalNamespace::TimerNode*> T get_Next() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Next", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Next(GlobalNamespace::TimerNode* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Next", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Net.TimerThread/TimerNode */
		template <typename T = GlobalNamespace::TimerNode*> T get_Prev() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Prev", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Prev(GlobalNamespace::TimerNode* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Prev", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Cancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Fire() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fire", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
