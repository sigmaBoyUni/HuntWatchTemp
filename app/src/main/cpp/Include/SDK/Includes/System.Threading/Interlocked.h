#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class Interlocked

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "Interlocked", BNM::Image("mscorlib.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareExchange(BNM::IL2CPP::Il2CppObject* location1, int $value, int comparand) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareExchange_1(BNM::IL2CPP::Il2CppObject* location1, int $value, int comparand, BNM::IL2CPP::Il2CppObject* succeeded) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int, int, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand, succeeded);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CompareExchange_2(BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* comparand, BNM::IL2CPP::Il2CppObject* result) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand, result);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CompareExchange_3(BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareExchange", 3);
				return __bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T CompareExchange_4(BNM::IL2CPP::Il2CppObject* location1, float $value, float comparand) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float, float))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Decrement(BNM::IL2CPP::Il2CppObject* location) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::Decrement");
				return (T)__bnm__method__(location);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Increment(BNM::IL2CPP::Il2CppObject* location) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::Increment");
				return (T)__bnm__method__(location);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Exchange(BNM::IL2CPP::Il2CppObject* location1, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Exchange_1(BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* result) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value, result);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Exchange_2(BNM::IL2CPP::Il2CppObject* location1, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exchange", 2);
				return __bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T Exchange_3(BNM::IL2CPP::Il2CppObject* location1, float $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T CompareExchange_5(BNM::IL2CPP::Il2CppObject* location1, int64_t $value, int64_t comparand) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int64_t, int64_t))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T CompareExchange_6(BNM::IL2CPP::Il2CppObject* location1, BNM::Types::nuint $value, BNM::Types::nuint comparand) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::nuint))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T CompareExchange_7(BNM::IL2CPP::Il2CppObject* location1, double $value, double comparand) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, double, double))BNM::GetExternMethod("System.Threading::Interlocked::CompareExchange");
				return (T)__bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T CompareExchange_8(void* location1, void* $value, void* comparand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareExchange", 3);
				return __bnm__method__(location1, $value, comparand);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Exchange_4(BNM::IL2CPP::Il2CppObject* location1, int64_t $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int64_t))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.IntPtr */
			template <typename T = BNM::Types::nuint> static T Exchange_5(BNM::IL2CPP::Il2CppObject* location1, BNM::Types::nuint $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> static T Exchange_6(BNM::IL2CPP::Il2CppObject* location1, double $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, double))BNM::GetExternMethod("System.Threading::Interlocked::Exchange");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T Exchange_7(void* location1, void* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exchange", 2);
				return __bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> static T Read(BNM::IL2CPP::Il2CppObject* location) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System.Threading::Interlocked::Read");
				return (T)__bnm__method__(location);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Add(BNM::IL2CPP::Il2CppObject* location1, int $value) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("System.Threading::Interlocked::Add");
				return (T)__bnm__method__(location1, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MemoryBarrier() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MemoryBarrier", 0);
				return __bnm__method__();
			}
			
		};
	}
}
