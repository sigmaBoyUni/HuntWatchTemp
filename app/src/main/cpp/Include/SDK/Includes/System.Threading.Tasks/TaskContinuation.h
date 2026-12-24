#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskContinuation : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskContinuation", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* completedTask, bool bCanInlineContinuationTask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completedTask, bCanInlineContinuationTask);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T InlineIfPossibleOrElseQueue(BNM::IL2CPP::Il2CppObject* task, bool needsProtection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InlineIfPossibleOrElseQueue", 2);
					return __bnm__method__(task, needsProtection);
				}
				
			};
		}
	}
}
