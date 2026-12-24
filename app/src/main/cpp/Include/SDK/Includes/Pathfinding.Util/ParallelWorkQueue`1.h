#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class ParallelWorkQueue$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "ParallelWorkQueue`1", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Action`2<T,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T action() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<T,System.Int32> */
			void set_action(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T threadCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_threadCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("threadCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T queue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<T> */
			void set_queue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("queue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T initialCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_initialCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("initialCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ManualResetEvent[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T waitEvents() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waitEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ManualResetEvent[] */
			void set_waitEvents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("waitEvents");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Exception */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T innerException() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("innerException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Exception */
			void set_innerException(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("innerException");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T Run(int progressTimeoutMillis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progressTimeoutMillis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RunTask(int threadIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RunTask", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](threadIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Runb__7_0(BNM::IL2CPP::Il2CppObject* threadIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Run>b__7_0", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](threadIndex);
			}
			
		};
	}
}
