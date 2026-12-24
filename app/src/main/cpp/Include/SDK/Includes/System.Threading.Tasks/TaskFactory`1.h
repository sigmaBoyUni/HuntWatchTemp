#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskFactory$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskFactory`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Threading.CancellationToken */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultCancellationToken() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultCancellationToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.CancellationToken */
				void set_m_defaultCancellationToken(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultCancellationToken");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskScheduler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultScheduler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultScheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskScheduler */
				void set_m_defaultScheduler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultScheduler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskCreationOptions */
				template <typename T = int> T m_defaultCreationOptions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultCreationOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskCreationOptions */
				void set_m_defaultCreationOptions(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_defaultCreationOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Threading.Tasks.TaskContinuationOptions */
				template <typename T = int> T m_defaultContinuationOptions() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultContinuationOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Threading.Tasks.TaskContinuationOptions */
				void set_m_defaultContinuationOptions(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_defaultContinuationOptions");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T FromAsyncCoreLogic(BNM::IL2CPP::Il2CppObject* iar, void* /*GENERICTYPE*/ endFunction, void* /*GENERICTYPE*/ endAction, void* /*GENERICTYPE*/ promise, bool requiresSynchronization) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsyncCoreLogic", 5);
					return __bnm__method__(iar, endFunction, endAction, promise, requiresSynchronization);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T FromAsync(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, state);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromAsyncImpl(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endFunction, void* /*GENERICTYPE*/ endAction, BNM::IL2CPP::Il2CppObject* state, int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsyncImpl", 5);
					return __bnm__method__(beginMethod, endFunction, endAction, state, creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T FromAsync_1(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, void* arg1, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, arg1, state);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromAsyncImpl_1(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endFunction, void* /*GENERICTYPE*/ endAction, void* arg1, BNM::IL2CPP::Il2CppObject* state, int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsyncImpl", 6);
					return __bnm__method__(beginMethod, endFunction, endAction, arg1, state, creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromAsyncImpl_2(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endFunction, void* /*GENERICTYPE*/ endAction, void* arg1, void* arg2, BNM::IL2CPP::Il2CppObject* state, int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsyncImpl", 7);
					return __bnm__method__(beginMethod, endFunction, endAction, arg1, arg2, state, creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T FromAsyncTrim(void* thisRef, void* args, void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsyncTrim", 4);
					return __bnm__method__(thisRef, args, beginMethod, endMethod);
				}
				
			};
		}
	}
}
