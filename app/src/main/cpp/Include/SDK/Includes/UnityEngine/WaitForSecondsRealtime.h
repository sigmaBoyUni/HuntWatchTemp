#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class WaitForSecondsRealtime : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "WaitForSecondsRealtime", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $waitTime$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$waitTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$waitTime$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$waitTime$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_WaitUntilTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WaitUntilTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_WaitUntilTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_WaitUntilTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_waitTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_waitTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_waitTime(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_waitTime", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_keepWaiting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_keepWaiting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
