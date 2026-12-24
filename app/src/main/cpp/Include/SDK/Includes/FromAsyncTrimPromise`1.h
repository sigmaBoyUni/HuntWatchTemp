#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FromAsyncTrimPromise$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FromAsyncTrimPromise`1", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.AsyncCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_completeFromAsyncResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_completeFromAsyncResult");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AsyncCallback */
		static void set_s_completeFromAsyncResult(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_completeFromAsyncResult");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TInstance */
		template <typename T = void*> T m_thisRef() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_thisRef");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TInstance */
		void set_m_thisRef(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_thisRef");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<TInstance,System.IAsyncResult,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T m_endMethod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_endMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<TInstance,System.IAsyncResult,TResult> */
		void set_m_endMethod(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_endMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CompleteFromAsyncResult(BNM::IL2CPP::Il2CppObject* asyncResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteFromAsyncResult", 1);
			return __bnm__method__(asyncResult);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Complete(void* thisRef, void* /*GENERICTYPE*/ endMethod, BNM::IL2CPP::Il2CppObject* asyncResult, bool requiresSynchronization) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisRef, endMethod, asyncResult, requiresSynchronization);
		}
		
	};
}
