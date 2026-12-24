#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class AsyncCausalityTracer

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "AsyncCausalityTracer", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_LoggingOn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LoggingOn", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceOperationCreation(int traceLevel, int taskId, BNM::Structures::Mono::String* operationName, BNM::Types::ulong relatedContext) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOperationCreation", 4);
					return __bnm__method__(traceLevel, taskId, operationName, relatedContext);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceOperationCompletion(int traceLevel, int taskId, int status) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceOperationCompletion", 3);
					return __bnm__method__(traceLevel, taskId, status);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceSynchronousWorkStart(int traceLevel, int taskId, int work) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceSynchronousWorkStart", 3);
					return __bnm__method__(traceLevel, taskId, work);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T TraceSynchronousWorkCompletion(int traceLevel, int work) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraceSynchronousWorkCompletion", 2);
					return __bnm__method__(traceLevel, work);
				}
				
			};
		}
	}
}
