#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Diagnostics {
		class Stopwatch : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Diagnostics", "Stopwatch", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Frequency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Frequency");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			static void set_Frequency(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("Frequency");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsHighResolution() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsHighResolution");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsHighResolution(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsHighResolution");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T elapsed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("elapsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_elapsed(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("elapsed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T started() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set_started(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("started");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T is_running() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_is_running(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_running");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T GetTimestamp() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("System.Diagnostics::Stopwatch::GetTimestamp");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Diagnostics.Stopwatch */
			template <typename T = System::Diagnostics::Stopwatch*> static T StartNew() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.TimeSpan */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Elapsed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Elapsed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ElapsedMilliseconds() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElapsedMilliseconds", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T get_ElapsedTicks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElapsedTicks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRunning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRunning", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Stop() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Restart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Restart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
