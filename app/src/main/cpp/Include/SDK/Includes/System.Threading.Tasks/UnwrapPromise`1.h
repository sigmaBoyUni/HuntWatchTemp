#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class UnwrapPromise$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "UnwrapPromise`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T _state() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set__state(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("_state");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _lookForOce() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lookForOce");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__lookForOce(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_lookForOce");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* completingTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completingTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeCore(BNM::IL2CPP::Il2CppObject* completingTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCore", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completingTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeCoreAsync(BNM::IL2CPP::Il2CppObject* completingTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCoreAsync", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completingTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessCompletedOuterTask(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCompletedOuterTask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySetFromTask(BNM::IL2CPP::Il2CppObject* task, bool lookForOce) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetFromTask", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task, lookForOce);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessInnerTask(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInnerTask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_InvokeMayRunArbitraryCode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvokeMayRunArbitraryCode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
