#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskToApm

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskToApm", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Begin(BNM::IL2CPP::Il2CppObject* task, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Begin", 3);
					return __bnm__method__(task, callback, state);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T End(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
					return __bnm__method__(asyncResult);
				}
				/* @brief Orig Type: TResult */
				template <typename T = void*> static T End_1(BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("End", 1);
					return __bnm__method__(asyncResult);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InvokeCallbackWhenTaskCompletes(BNM::IL2CPP::Il2CppObject* antecedent, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* asyncResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeCallbackWhenTaskCompletes", 3);
					return __bnm__method__(antecedent, callback, asyncResult);
				}
				
			};
		}
	}
}
