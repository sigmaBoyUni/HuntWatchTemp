#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PerfMetrics

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PerfMetrics", BNM::Image("Unity.XR.Oculus.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_AppCPUTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppCPUTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_AppGPUTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppGPUTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_CompositorCPUTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompositorCPUTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_CompositorGPUTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompositorGPUTime", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_GPUUtilization() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GPUUtilization", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_CPUUtilizationAverage() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CPUUtilizationAverage", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_CPUUtilizationWorst() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CPUUtilizationWorst", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_CPUClockFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CPUClockFrequency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T get_GPUClockFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GPUClockFrequency", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EnablePerfMetrics(bool enable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnablePerfMetrics", 1);
			return __bnm__method__(enable);
		}
		
	};
}
