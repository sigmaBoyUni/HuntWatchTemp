#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class IAsyncStateMachine
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "IAsyncStateMachine", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveNext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetStateMachine(System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStateMachine", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateMachine);
				}
				
			};
		}
	}
}
