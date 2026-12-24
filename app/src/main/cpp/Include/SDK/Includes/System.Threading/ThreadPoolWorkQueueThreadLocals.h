#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class ThreadPoolWorkQueueThreadLocals : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "ThreadPoolWorkQueueThreadLocals", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueueThreadLocals */
			template <typename T = System::Threading::ThreadPoolWorkQueueThreadLocals*> static T threadLocals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("threadLocals");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueueThreadLocals */
			static void set_threadLocals(System::Threading::ThreadPoolWorkQueueThreadLocals* value) {
				static BNM::Field<System::Threading::ThreadPoolWorkQueueThreadLocals*> __bnm__field__ = StaticClass().GetField("threadLocals");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T workQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue */
			void set_workQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("workQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ThreadPoolWorkQueue/WorkStealingQueue */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T workStealingQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("workStealingQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ThreadPoolWorkQueue/WorkStealingQueue */
			void set_workStealingQueue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("workStealingQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Random */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T random() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("random");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Random */
			void set_random(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("random");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CleanUp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CleanUp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Finalize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
