#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnitySynchronizationContext : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnitySynchronizationContext", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UnitySynchronizationContext/WorkRequest> */
		template <typename T = void* /*GENERICTYPE*/> T m_AsyncWorkQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AsyncWorkQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UnitySynchronizationContext/WorkRequest> */
		void set_m_AsyncWorkQueue(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AsyncWorkQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UnitySynchronizationContext/WorkRequest> */
		template <typename T = void* /*GENERICTYPE*/> T m_CurrentFrameWork() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentFrameWork");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UnitySynchronizationContext/WorkRequest> */
		void set_m_CurrentFrameWork(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CurrentFrameWork");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_MainThreadID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MainThreadID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_MainThreadID(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MainThreadID");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_TrackedCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackedCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_TrackedCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TrackedCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OperationStarted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationStarted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OperationCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OperationCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Post(BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Post", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, state);
		}
		/* @brief Orig Type: System.Threading.SynchronizationContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateCopy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Exec() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Exec", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasPendingTasks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasPendingTasks", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitializeSynchronizationContext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeSynchronizationContext", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ExecuteTasks() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteTasks", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ExecutePendingTasks(int64_t millisecondsTimeout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecutePendingTasks", 1);
			return __bnm__method__(millisecondsTimeout);
		}
		
	};
}
