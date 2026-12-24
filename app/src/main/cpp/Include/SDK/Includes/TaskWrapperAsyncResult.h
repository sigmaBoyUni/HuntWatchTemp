#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TaskWrapperAsyncResult : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TaskWrapperAsyncResult", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Task() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Tasks.Task */
		void set_Task(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Task");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _state() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set__state(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_state");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _completedSynchronously() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_completedSynchronously");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__completedSynchronously(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_completedSynchronously");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IAsyncResult_get_AsyncState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_AsyncState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_IAsyncResult_get_CompletedSynchronously() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_CompletedSynchronously", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T System_IAsyncResult_get_IsCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_IsCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.WaitHandle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T System_IAsyncResult_get_AsyncWaitHandle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IAsyncResult.get_AsyncWaitHandle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
