#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Worker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Worker", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T start() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_start(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("start");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T end() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_end(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("end");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEventSlim */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T runFlag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runFlag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEventSlim */
		void set_runFlag(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runFlag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEventSlim */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T waitFlag() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("waitFlag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEventSlim */
		void set_waitFlag(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("waitFlag");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RVO.Simulator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T simulator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("simulator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RVO.Simulator */
		void set_simulator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("simulator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T task() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_task(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T terminate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("terminate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_terminate(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("terminate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RVO.Simulator/WorkerContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RVO.Simulator/WorkerContext */
		void set_context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Execute(int task) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](task);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WaitOne() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitOne", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Terminate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Terminate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Run() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
