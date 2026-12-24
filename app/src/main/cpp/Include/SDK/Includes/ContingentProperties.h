#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ContingentProperties : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ContingentProperties", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.ExecutionContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_capturedContext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_capturedContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ExecutionContext */
		void set_m_capturedContext(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_capturedContext");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ManualResetEventSlim */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_completionEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_completionEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ManualResetEventSlim */
		void set_m_completionEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_completionEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Tasks.TaskExceptionHolder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_exceptionsHolder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_exceptionsHolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Tasks.TaskExceptionHolder */
		void set_m_exceptionsHolder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_exceptionsHolder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.CancellationToken */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cancellationToken() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cancellationToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.CancellationToken */
		void set_m_cancellationToken(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cancellationToken");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_cancellationRegistration() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cancellationRegistration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		void set_m_cancellationRegistration(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_cancellationRegistration");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_internalCancellationRequested() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_internalCancellationRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_internalCancellationRequested(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_internalCancellationRequested");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_completionCountdown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_completionCountdown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_completionCountdown(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_completionCountdown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.LowLevelListWithIList`1<System.Threading.Tasks.Task> */
		template <typename T = void* /*GENERICTYPE*/> T m_exceptionalChildren() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_exceptionalChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.LowLevelListWithIList`1<System.Threading.Tasks.Task> */
		void set_m_exceptionalChildren(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_exceptionalChildren");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnregisterCancellationCallback() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCancellationCallback", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
