#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MoveNextRunner : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MoveNextRunner", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Threading.ExecutionContext */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ExecutionContext */
		void set_m_context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.CompilerServices.IAsyncStateMachine */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_stateMachine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_stateMachine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.CompilerServices.IAsyncStateMachine */
		void set_m_stateMachine(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_stateMachine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.ContextCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_invokeMoveNext() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invokeMoveNext");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.ContextCallback */
		static void set_s_invokeMoveNext(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_invokeMoveNext");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Run() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InvokeMoveNext(BNM::IL2CPP::Il2CppObject* stateMachine) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMoveNext", 1);
			return __bnm__method__(stateMachine);
		}
		
	};
}
