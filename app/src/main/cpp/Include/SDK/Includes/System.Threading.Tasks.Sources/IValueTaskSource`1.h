#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		namespace Tasks {
			namespace Sources {
				class IValueTaskSource$1
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Threading.Tasks.Sources", "IValueTaskSource`1", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Threading.Tasks.Sources.ValueTaskSourceStatus */
					template <typename T = int> T GetStatus(short token) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStatus", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](token);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnCompleted(void* /*GENERICTYPE*/ continuation, BNM::IL2CPP::Il2CppObject* state, short token, int flags) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCompleted", 4);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](continuation, state, token, flags);
					}
					/* @brief Orig Type: TResult */
					template <typename T = void*> T GetResult(short token) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResult", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](token);
					}
					
				};
			}
		}
	}
}
