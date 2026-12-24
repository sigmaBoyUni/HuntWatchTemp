#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Time : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Time", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_time() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_time");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_timeSinceLevelLoad() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_timeSinceLevelLoad");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_deltaTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_deltaTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_unscaledTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_unscaledTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_fixedUnscaledTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_fixedUnscaledTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_unscaledDeltaTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_unscaledDeltaTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_fixedDeltaTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_fixedDeltaTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_smoothDeltaTime() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_smoothDeltaTime");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_timeScale() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_timeScale");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_timeScale(float $value) {
			static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("UnityEngine::Time::set_timeScale");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T get_frameCount() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_frameCount");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_realtimeSinceStartup() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Time::get_realtimeSinceStartup");
			return (T)__bnm__method__();
		}
		
	};
}
