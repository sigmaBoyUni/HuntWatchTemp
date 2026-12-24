#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Profiling {
		class Profiler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Profiling", "Profiler", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T EndThreadProfiling() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndThreadProfiling", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetMonoHeapSizeLong() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetMonoHeapSizeLong");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetMonoUsedSizeLong() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetMonoUsedSizeLong");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetTempAllocatorSize() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetTempAllocatorSize");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetTotalAllocatedMemoryLong() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetTotalAllocatedMemoryLong");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetTotalUnusedReservedMemoryLong() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetTotalUnusedReservedMemoryLong");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetTotalReservedMemoryLong() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.Profiling::Profiler::GetTotalReservedMemoryLong");
				return (T)__bnm__method__();
			}
			
		};
	}
}
