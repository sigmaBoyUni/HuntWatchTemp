#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Timer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Timer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_StartTimeMilliseconds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartTimeMilliseconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_StartTimeMilliseconds(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_StartTimeMilliseconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_StartTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Expiration() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expiration", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_TimeRemaining() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TimeRemaining", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Cancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasExpired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasExpired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
