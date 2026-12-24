#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskFactory : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskFactory", BNM::Image("mscorlib.dll"));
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
				template <typename T = void> static T CheckCreationOptions(int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCreationOptions", 1);
					return __bnm__method__(creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T StartNew(BNM::IL2CPP::Il2CppObject* action, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, cancellationToken, creationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T StartNew_1(void* /*GENERICTYPE*/ action, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, state, cancellationToken, creationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T StartNew_2(void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](function, cancellationToken, creationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T StartNew_3(void* /*GENERICTYPE*/ function, BNM::IL2CPP::Il2CppObject* state, BNM::IL2CPP::Il2CppObject* cancellationToken, int creationOptions, BNM::IL2CPP::Il2CppObject* scheduler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartNew", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](function, state, cancellationToken, creationOptions, scheduler);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FromAsync(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, void* arg1, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, arg1, state);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FromAsync_1(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, void* arg1, BNM::IL2CPP::Il2CppObject* state, int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, arg1, state, creationOptions);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FromAsync_2(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, void* arg1, void* arg2, BNM::IL2CPP::Il2CppObject* state) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, arg1, arg2, state);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FromAsync_3(void* /*GENERICTYPE*/ beginMethod, void* /*GENERICTYPE*/ endMethod, void* arg1, void* arg2, BNM::IL2CPP::Il2CppObject* state, int creationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FromAsync", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](beginMethod, endMethod, arg1, arg2, state, creationOptions);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CheckFromAsyncOptions(int creationOptions, bool hasBeginMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckFromAsyncOptions", 2);
					return __bnm__method__(creationOptions, hasBeginMethod);
				}
				/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T CommonCWAnyLogic(void* /*GENERICTYPE*/ tasks) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CommonCWAnyLogic", 1);
					return __bnm__method__(tasks);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CheckMultiTaskContinuationOptions(int continuationOptions) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckMultiTaskContinuationOptions", 1);
					return __bnm__method__(continuationOptions);
				}
				
			};
		}
	}
}
