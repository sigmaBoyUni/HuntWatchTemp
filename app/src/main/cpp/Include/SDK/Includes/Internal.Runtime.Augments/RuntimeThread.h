#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Runtime {
		namespace Augments {
			class RuntimeThread : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Internal.Runtime.Augments", "RuntimeThread", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T OptimalMaxSpinWaitsPerSpinIteration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OptimalMaxSpinWaitsPerSpinIteration");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_OptimalMaxSpinWaitsPerSpinIteration(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OptimalMaxSpinWaitsPerSpinIteration");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Thread */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T thread() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thread");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Thread */
				void set_thread(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("thread");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Internal.Runtime.Augments.RuntimeThread */
				template <typename T = Internal::Runtime::Augments::RuntimeThread*> static T Create(BNM::IL2CPP::Il2CppObject* start, int maxStackSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
					return __bnm__method__(start, maxStackSize);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsBackground(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsBackground", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start(BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Sleep(int millisecondsTimeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sleep", 1);
					return __bnm__method__(millisecondsTimeout);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T Yield() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Yield", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SpinWait(int iterations) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SpinWait", 1);
					return __bnm__method__(iterations);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetCurrentProcessorId() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentProcessorId", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
