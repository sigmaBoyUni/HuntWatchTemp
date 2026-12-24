#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			class TaskAwaiters

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Threading.Tasks", "TaskAwaiters", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Threading.Tasks.ForceAsyncAwaiter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ForceAsync(BNM::IL2CPP::Il2CppObject* task) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceAsync", 1);
					return __bnm__method__(task);
				}
				
			};
		}
	}
}
