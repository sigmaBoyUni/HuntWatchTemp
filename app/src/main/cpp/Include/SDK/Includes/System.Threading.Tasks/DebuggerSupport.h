#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class DebuggerSupport

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "DebuggerSupport", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.LowLevelDictionary`2<System.Int32,System.Threading.Tasks.Task> */
				template <typename T = void* /*GENERICTYPE*/> static T s_activeTasks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_activeTasks");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.LowLevelDictionary`2<System.Int32,System.Threading.Tasks.Task> */
				static void set_s_activeTasks(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_activeTasks");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_activeTasksLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_activeTasksLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_s_activeTasksLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_activeTasksLock");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_LoggingOn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggingOn", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceOperationCreation(int traceLevel, BNM::IL2CPP::Il2CppObject* task, BNM::Structures::Mono::String* operationName, BNM::Types::ulong relatedContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOperationCreation", 4);
					return __bnm__method__(traceLevel, task, operationName, relatedContext);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceOperationCompletion(int traceLevel, BNM::IL2CPP::Il2CppObject* task, int status) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOperationCompletion", 3);
					return __bnm__method__(traceLevel, task, status);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceOperationRelation(int traceLevel, BNM::IL2CPP::Il2CppObject* task, int relation) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOperationRelation", 3);
					return __bnm__method__(traceLevel, task, relation);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceSynchronousWorkStart(int traceLevel, BNM::IL2CPP::Il2CppObject* task, int work) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceSynchronousWorkStart", 3);
					return __bnm__method__(traceLevel, task, work);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceSynchronousWorkCompletion(int traceLevel, int work) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceSynchronousWorkCompletion", 2);
					return __bnm__method__(traceLevel, work);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddToActiveTasks(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToActiveTasks", 1);
					return __bnm__method__(task);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddToActiveTasksNonInlined(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToActiveTasksNonInlined", 1);
					return __bnm__method__(task);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveFromActiveTasks(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromActiveTasks", 1);
					return __bnm__method__(task);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T RemoveFromActiveTasksNonInlined(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromActiveTasksNonInlined", 1);
					return __bnm__method__(task);
				}
				
			};
		}
	}
}
