#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TaskSocketAsyncEventArgs$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TaskSocketAsyncEventArgs`1", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T _builder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_builder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult> */
		void set__builder(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_builder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _accessed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_accessed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__accessed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_accessed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Runtime.CompilerServices.AsyncTaskMethodBuilder`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T GetCompletionResponsibility(BNM::IL2CPP::Il2CppObject** responsibleForReturningToPool) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompletionResponsibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responsibleForReturningToPool);
		}
		
	};
}
